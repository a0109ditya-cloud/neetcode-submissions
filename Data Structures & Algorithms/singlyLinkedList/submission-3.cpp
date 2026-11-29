class node{
public:
    int data;
    node* next;
    node(int val){
        data = val;
        next = NULL;
    }
};

class LinkedList {
    node* head;
    node* tail;
public:
    LinkedList() {
        head = tail = NULL;
    }

    int get(int index) {
        node* temp = head;
        int idx = 0;
        while(temp){
            if(idx == index) return temp->data;
            temp = temp->next;
            idx++;
        }
        return -1;
    }

    void insertHead(int val) {
        node* newnode = new node(val);
        if(head == NULL){
            head = tail = newnode;
            return;
        }
        newnode->next = head;
        head = newnode;
    }

    void insertTail(int val) {
        node* newnode = new node(val);
        if(head == NULL){
            head = tail = newnode;
            return;
        }
        tail->next = newnode;
        tail = newnode;
    }

    bool remove(int index) {
        if(head == NULL || index < 0) return false;

        if(index == 0){
            node* temp = head;
            head = head->next;
            if(head == NULL) tail = NULL;
            delete temp;
            return true;
        }

        node* prev = head;
        for(int i = 0; i < index - 1 && prev != NULL; i++){
            prev = prev->next;
        }
        if(prev == NULL || prev->next == NULL) return false;

        node* temp = prev->next;
        prev->next = temp->next;
        if(temp == tail) tail = prev;
        delete temp;
        return true;
    }

    vector<int> getValues() {
        vector<int> ans;
        node* temp = head;
        while(temp){
            ans.push_back(temp->data);
            temp = temp->next;
        }
        return ans;
    }
};
