class MyLinkedList {
    private:
    struct Node{
        int val;
        Node* next;
        //constructor
        Node(int data):val(data),next(nullptr){}
    };
    Node*head;
public:
    MyLinkedList() {
        head=nullptr;
    }
    
    int get(int index) {
        if(index<0){
            return -1;
        }
        else if(index==0){
            return head!=nullptr?head->val:-1;
        }
        else{
            Node*temp=head;
            for(int i=0;i<index && temp!=nullptr; i++){
                temp=temp->next;
            }
            if(temp!=nullptr){
                return temp->val;
            }
            else{
                return -1;
            }
        }
    }
    
    void addAtHead(int val) {
        Node* newnode=new Node(val);
        if(head==nullptr){
            head=newnode;
        }
        else{
            newnode->next=head;
            head=newnode;
        }
    }
    
    void addAtTail(int val) {
        if(head==nullptr){
            addAtHead(val);
        }
        else{
            Node* newnode= new Node(val);
            Node* temp = head;
            while(temp->next!=nullptr){
                temp=temp->next;
            }
            temp->next=newnode;
        }
        
    }
    
    void addAtIndex(int index, int val) {
        if(index<0)return;
        if(index==0){addAtHead(val);
        return;
        }
        else{
            Node* temp = head;
            for(int i =0; i< index - 1; i++){
                if(temp==nullptr)return;
                temp=temp->next;
            }
            if(temp==nullptr){
                return;
            }
            Node* newnode = new Node(val);
            newnode->next=temp->next;
            temp->next = newnode;
        }
    }
    
    void deleteAtIndex(int index) {
        if(index<0 || head == nullptr)return;
        if(index==0){
        Node* temp =head;
        head=head->next;
        delete temp;
        }
        else{
            Node*temp = head;
            for(int i = 0; i<index-1; i++ ){
                if(temp==nullptr)return;
                temp=temp->next;
            }
            if(temp==nullptr || temp->next==nullptr)return;
            Node* delnode = temp->next;
            temp->next=temp->next->next;
            delete delnode;
        }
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