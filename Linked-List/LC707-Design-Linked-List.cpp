
class MyLinkedList {
public:

    struct Node {
        int data;
        Node* next;

        Node(int val) {
            data = val;
            next = NULL;
        }
    };

    Node* head;
    int count;

    MyLinkedList() {
        head = NULL;
        count = 0;
    }

    int get(int index) {
        if(index < 0 || index >= count)
            return -1;

        Node* temp = head;

        for(int i = 0; i < index; i++)
            temp = temp->next;

        return temp->data;
    }

    void addAtHead(int val) {
        Node* newNode = new Node(val);

        newNode->next = head;
        head = newNode;

        count++;
    }

    void addAtTail(int val) {
        Node* newNode = new Node(val);

        if(head == NULL) {
            head = newNode;
            count++;
            return;
        }

        Node* temp = head;

        while(temp->next != NULL)
            temp = temp->next;

        temp->next = newNode;
        count++;
    }

    void addAtIndex(int index, int val) {
        if(index < 0 || index > count)
            return;

        if(index == 0) {
            addAtHead(val);
            return;
        }

        if(index == count) {
            addAtTail(val);
            return;
        }

        Node* temp = head;

        for(int i = 0; i < index - 1; i++)
            temp = temp->next;

        Node* newNode = new Node(val);

        newNode->next = temp->next;
        temp->next = newNode;

        count++;
    }

    void deleteAtIndex(int index) {
        if(index < 0 || index >= count)
            return;

        if(index == 0) {
            Node* temp = head;
            head = head->next;

            delete temp;
            count--;

            return;
        }

        Node* temp = head;

        for(int i = 0; i < index - 1; i++)
            temp = temp->next;

        Node* del = temp->next;

        temp->next = del->next;

        delete del;
        count--;
    }

    ~MyLinkedList() {
        while(head != NULL) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
};
