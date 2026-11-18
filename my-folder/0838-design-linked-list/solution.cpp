
struct Node {
    int val;
    Node* next;
};

class MyLinkedList {
private:
    Node *head, *tail;
    int size;

public:
    MyLinkedList() {
        tail = head = NULL;
        size = 0;
    }

    int get(int index) {
        if (index < 0 || index >= size)
            return -1;
        if (index == size - 1) return tail->val;

        Node* temp = head;
        for (int i = 0; i < index; i++)
            temp = temp->next;

        return temp->val;
    }

    void addAtHead(int val) {
        Node* newNode = new Node;
        newNode->val = val;
        newNode->next = head;
        head = newNode;
        if (!head->next) tail = head;
        size++;
    }

    void addAtTail(int val) {
        if (!head)
            return addAtHead(val);
            
        Node *temp = head, *newNode = new Node;
        newNode->val = val;
        newNode->next = NULL;
        tail->next = newNode;
        tail = newNode;
        size++;
    }

    void addAtIndex(int index, int val) {
        if (index < 0 || index > size)
            return;

        if (index == 0)
            return addAtHead(val);
        if (index == size)
            return addAtTail(val);

        Node* temp = head;
        for (int i = 0; i < index - 1; i++)
            temp = temp->next;

        Node* newNode = new Node;
        newNode->val = val;
        newNode->next = temp->next;
        temp->next = newNode;
        size++;
    }

    void deleteAtIndex(int index) {
        if (index < 0 || index >= size)
            return;

        Node *temp = head;
        if (index == 0) 
        {
            head = head->next;
            delete temp;
            size--;
            return;
        }

        for (int i = 0; i < index - 1; i++) temp = temp->next;
        Node *q = temp->next;
        temp->next = q->next;
        delete q;
        if (index == size - 1) tail = temp;
        size--;
    }
};
