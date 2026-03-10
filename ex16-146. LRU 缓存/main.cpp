#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

struct DLinkNode
{
    int key, value;
    DLinkNode* prev;
    DLinkNode* next;
    DLinkNode() : key(-1), value(-1), prev(nullptr), next(nullptr) {}
    DLinkNode(int key, int value) : key(key), value(value), prev(nullptr), next(nullptr) {}
};


class LRUCache {
public:
    LRUCache(int capacity) : capacity_(capacity), size_(0) {
        head = new DLinkNode();
        tail = new DLinkNode();
        head->next = tail;
        tail->prev = head;
    }

    ~LRUCache()
    {
        DLinkNode* cur = head;
        while (cur)
        {
            DLinkNode* node = cur->next;
            delete cur;
            cur = node;
        }
    }

    int get(int key) {
        auto it = map.find(key);
        if (it == map.end()) { return -1; }
        DLinkNode* node = it->second;
        removeNode(node);
        addNode(node);
        return node->value;
    }

    void put(int key, int value) {
        auto it = map.find(key);
        if (it != map.end())
        {
            DLinkNode* node = it->second;
            node->value = value;
            removeNode(node);
            addNode(node);
            return;
        }
        if (size_ == capacity_) // 如果满了
        {
            --size_;
            DLinkNode* endNode = tail->prev;
            removeNode(endNode);
            map.erase(endNode->key);
            delete endNode;
        }
        ++size_;
        DLinkNode* node = new DLinkNode(key, value);
        addNode(node);
        map[key] = node;
    }

    void addNode(DLinkNode* node)
    {
        head->next->prev = node;
        node->next = head->next;
        head->next = node;
        node->prev = head;
    }

    DLinkNode* removeNode(DLinkNode* node)
    {
        node->prev->next = node->next;
        node->next->prev = node->prev;
        node->prev = nullptr;
        node->next = nullptr;
        return node;
    }

    void for_each()
    {
        DLinkNode* node = head->next;
        while (node != tail)
        {
            cout << node->key << ": " << node->value << endl;
            node = node->next;
        }
        cout << endl;
    }

private:
    DLinkNode* head;
    DLinkNode* tail;
    int capacity_, size_; // 容量和使用数量
    unordered_map<int, DLinkNode*> map;
};


int main()
{
    // LRUCache lru_cache(2);
    // lru_cache.put(1, 1);
    // lru_cache.put(2, 2);
    // lru_cache.for_each();
    //
    // cout << "get:" << lru_cache.get(1) << endl;
    // lru_cache.put(3, 3);
    // cout << "get:" << lru_cache.get(2) << endl;
    // lru_cache.for_each();
    //
    // lru_cache.put(4, 4);
    // cout << "get:" << lru_cache.get(1) << endl;
    // cout << "get:" << lru_cache.get(3) << endl;
    // cout << "get:" << lru_cache.get(4) << endl;

    LRUCache lru_cache(2);
    lru_cache.put(2, 1);
    lru_cache.put(1, 1);
    lru_cache.for_each();

    cout << "get:" << lru_cache.get(2) << endl;
    lru_cache.put(4, 1);
    lru_cache.for_each();

    cout << "get:" << lru_cache.get(1) << endl;
    cout << "get:--" << lru_cache.get(2) << endl;

    LRUCache lru(1);
    lru.put(2, 1);
    lru.for_each();
    cout << "get:" << lru.get(2) << endl;
    return 0;
}
