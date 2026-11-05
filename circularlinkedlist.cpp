#include<iostream>
using namespace std;
class Node{
public:
   int data;
   Node*next;
   Node(int d){
       this->data=d;
       this->next=NULL;
   }
};
void insertnode(Node*&tail,int element,int d){
        //assume element is present in list
        //empty list
        if(tail==NULL){
            Node*temp=new Node(d);
            tail=temp;
            temp->next=temp;}
        else{
            //non empty list
            //assume element is not present in list
            Node*curr=tail;
            while(curr->data!=element){
                curr=curr->next;}
             //element found -> curr is representing element wala node
            Node* temp = new Node(d);
            temp -> next = curr -> next;
            curr -> next = temp;

        }
   }
void print(Node* tail) {
    if(tail==NULL) cout<<"list is empty"<<endl;
    Node* temp = tail;
    do {
        cout << tail -> data << " ";
        tail = tail -> next;
    } while(tail != temp);

    cout << endl;} 
void deletenode(Node*&tail,int value){
    if(tail==NULL){
        cout<<"list is empty";
        return;
    }
    else{
        //non-empty

        //assuming that "value" is present in the Linked List
        Node* prev = tail;
        Node* curr = prev -> next;

        while(curr -> data != value) {
            prev = curr;
            curr = curr -> next;
        }

        prev -> next = curr -> next;

        //1 Node Linked List
        if(curr == prev) {
            tail = NULL;
        }

        //>=2 Node linked list
        else if(tail == curr ) {
            tail = prev;
        }

        curr -> next = NULL;
        delete curr;

    }
}


int main(){
    Node*tail=NULL;
    insertnode(tail, 5, 3);
    insertnode(tail, 3, 5);
    insertnode(tail, 5, 7);
    deletenode(tail,5);
    deletenode(tail,7);
    print(tail);
}