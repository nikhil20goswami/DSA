#include<iostream>
using namespace std;
class Node{ // User defined data type
public: 
    int val;
    Node* next;
    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};
class LinkedList{ // User defined data structure
public:
    Node* head;
    Node* tail;
    int size;
    LinkedList(){
        head = tail = NULL;
        size = 0 ;
    }
    void insertAtTail(int val){
        Node* temp = new Node(val);
        if(size == 0){
            head = tail = temp ;
        }
        else{
            tail->next = temp ;
            tail = temp;
        }
        size ++;
    }
    void insertAtHead(int val){
        Node* temp = new Node(val);
        if(size == 0){
            head = tail = temp ;
        }
        else{
            tail->next = head ;
            head = temp;
        }
        size ++;
    }
    void display(){
        Node* temp = head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
    void insertAtIndex(int idx , int val){
        if(idx < 0 || idx > size) cout<<"Invalid Index"<<endl;

        else if (idx == 0 ) insertAtHead(val);
        else if (idx == size) insertAtTail(val);

        else{
            Node* t = new Node (val);
            Node* temp = head;
            for(int i=1;i<idx-1;i++){
                temp = temp->next;
            }
            t->next = temp->next;
            temp->next = t;
            size ++;
        }
    }
    int getAtIdx(int idx){
        if(idx<0 || idx>=size){
            cout<<"Invalid Index"<<endl;
            return -1;
        }

        else if (idx == 0 ) return head->val;
        else if (idx == size-1) return tail->val;

        else{
            Node* temp = head;
            for(int i=0;i<=idx;i++){
                temp = temp->next;
            }
            return temp->val;
        }
    }
    void deleteAtHead(){
        if(size == 0){
            cout<<"List is empty ";
            return ;
        }
        head = head->next;
        size --;
    }
    void deleteAtTail(){
        if(size == 0){
            cout<<"List is empty ";
            return ;
        }
        Node* temp = head;
        while(temp->next != tail){
            temp = temp->next;
        }
        temp->next = NULL;
        tail = temp ;
        size -- ;
    }
    void deleteAtIndex(int idx){
        if(idx < 0 || idx > size) {
            cout<<"Invalid Index";
            return;
        }

        else if (idx == 0 ) deleteAtHead();
        else if (idx == size) deleteAtTail();

        Node* temp = head;
            for(int i=0; i<=idx-1 ;i++){
                temp = temp->next;
            }
            temp->next = temp->next->next;
            size --;
    }
};
int main(){
    LinkedList ll;
    ll.insertAtTail(10);
    ll.display();
    ll.insertAtHead(100);
    ll.display();
}