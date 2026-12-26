#include<iostream>
using namespace std;
class Node{
public:
    int val;
    Node* next;
    Node(int val){
        this->next = NULL;
        this->val = val;
    }
};
int main(){
    Node a(10);
    Node b(20);
    Node c(30);
    Node d(40);

    // Forming Linked List 
    a.next = &b;
    b.next = &c;
    c.next = &d;

    // cout<<(((a.next)->next)->next)->val; // With the help of a We acn print the value of d

    Node temp = a ;
    while(1){
        cout<<temp.val<<" ";
        if(temp.next == NULL) break;
        temp = *(temp.next);
    }
}
