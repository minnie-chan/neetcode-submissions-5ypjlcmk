class MyLinkedList {
   public:
    struct Node {
        int val;
        Node* prev;
        Node* next;

        Node(int x) : val(x), prev(nullptr), next(nullptr) {}
    };
    Node* head;
    Node* tail;
    int size;

    MyLinkedList() {
        head = nullptr;
        tail = nullptr;
        size = 0;
    }
    int get(int index) {
        if (index < 0 || index >= size) {
            return -1;
        }
        Node* curr = head;
        while (index != 0) {
            curr = curr->next;
            index--;
        }
        return curr->val;
    }

    void addAtHead(int val) {
        Node* a = new Node(val);

        if (head == nullptr && tail == nullptr) {
            head = a;
            tail = a;
        } else {
            a->next = head;
            head->prev = a;
            head = a;
        }
        size++;
    }

    void addAtTail(int val) {
        Node* a = new Node(val);
        if (head == nullptr && tail == nullptr) {
            head = a;
            tail = a;
        } else {
            a->prev = tail;
            tail->next = a;
            tail = a;
        }
        size++;
    }
    Node* getNode(int index) {
        if (index < 0 || index >= size) {
            return nullptr;
        }
        Node* curr = head;
        while (index != 0) {
            curr = curr->next;
            index--;
        }
        return curr;
    }
    void addAtIndex(int index, int val) {
        if (index > size) {
            return;
        }
        if (index == 0) {
            addAtHead(val);
            return;
        }
        if (index == size) {
            addAtTail(val);
            return;
        }
        if (index > 0 && index < size) {
            Node* curr = getNode(index);
            Node* a = new Node(val);

            a->next = curr;
            a->prev = curr->prev;
            curr->prev->next = a;
            curr->prev = a;

            size++;
        }
    }

    void deleteAtIndex(int index) {
        if (index < 0 || index >= size) {
            return;
        }

        Node* curr = getNode(index);

        if (curr->prev != nullptr) {
            curr->prev->next = curr->next;
        } else {
            head = curr->next;
        }

        if (curr->next != nullptr) {
            curr->next->prev = curr->prev;
        } else {
            tail = tail->prev;
        }

        delete curr;
        size--;
    }
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */