class Node {
public:
    Node* next;
    Node* prev;
    int val;
    int key;

    Node(int key, int value) {
        this->key = key;
        this->val = value;
    }
};

class LRUCache {
public:
    int capacity;
    int current_size;
    Node* front;
    Node* back;
    unordered_map<int, Node*> seen;

    LRUCache(int capacity) {
        this->capacity = capacity;
        this->current_size = 0;
        front = new Node(-1, -1);
        back = new Node(-1, -1);
        front->next = back;
        front->prev = nullptr;
        back->prev = front;
        back->next = nullptr;
    }

    void print() {
        Node* cur = front;
        while (cur) {
            cout << cur->key << "|" << cur->val << " ";
            cur = cur->next;
        }
        cout << endl;
    }

    void insert(int key, int val) {
        if (seen.contains(key)) {
            remove(key);
        }
        Node* created = new Node(key, val);
        Node* temp = front->next;
        front->next = created;
        created->next = temp;
        temp->prev = created;
        created->prev = front;
        seen[key] = created;
        current_size++;
        return;
    }

    void remove(int key) {
        if (!seen.contains(key)) return;
        Node* cur = seen[key];
        Node* prev = cur->prev;
        Node* next = cur->next;
        prev->next = next;
        next->prev = prev;
        seen.erase(key);
        current_size--;
        return;
    }
    
    int get(int key) {
        if (!seen.contains(key)) return -1;
        int temp_val = seen[key]->val;
        remove(key);
        insert(key, temp_val);
        // print();
        return temp_val;
    }
    
    void put(int key, int value) {
        if (seen.contains(key)) {
            remove(key);
            insert(key, value);
            return;
        }
        if (current_size >= capacity) {
            remove(back->prev->key);
        }
        insert(key, value);
        // print();
        return;
    }
};
