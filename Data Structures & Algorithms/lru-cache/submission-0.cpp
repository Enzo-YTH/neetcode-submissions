class LRUCache {
private:
    struct ListNode {
        int key;
        int val;
        ListNode* prev;
        ListNode* next;
        ListNode(int k, int v) : key(k), val(v), prev(nullptr), next(nullptr) {}
    };
    int cap;
    ListNode* head;
    ListNode* tail;
    std::unordered_map<int, ListNode*> maps;

    void AddNode2Head(ListNode* node) {
        ListNode* first = head->next;
        head->next = node;
        node->next = first;
        node->prev = head;
        first->prev = node;
    }

    void RemoveNode(ListNode* node) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
     }

public:
    LRUCache(int capacity) {
        head = new ListNode(0, 0);
        tail = new ListNode(0, 0);
        cap = capacity;
        head->next = tail;
        tail->prev = head;
    }
    
    int get(int key) {
        if (maps.find(key) == maps.end()) {
            return -1;
        }
        ListNode* node = maps[key];
        RemoveNode(node);
        AddNode2Head(node);
        return node->val;
    }
    
    void put(int key, int value) {
        if (maps.find(key) != maps.end()) {
            ListNode* node = maps[key];
            RemoveNode(node);
            AddNode2Head(node);
            node->val = value;
            return;
        }
        ListNode* node = new ListNode(key, value);
        maps[key] = node;
        if (maps.size() > cap) {
            ListNode* last = tail->prev;
            maps.erase(last->key);
            RemoveNode(last);
            delete last;
        }
        AddNode2Head(node);
    }
};
