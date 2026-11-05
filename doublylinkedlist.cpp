#include<iostream>
using namespace std;
class Node{
public:
     int data;
     Node*next=NULL;
     Node*prev=NULL;
     //constructor
     Node(int d){
        this->data=d;
        this->next=NULL;
        this->prev=NULL;
     }
};
int getlength(Node*head){
    int len=0;
    Node*temp=head;
    while(temp!=NULL){
        len++;
        temp=temp->next;
    }
    return len;
}
void print(Node*head){
    Node*temp=head;
    while(temp!=NULL){
        cout<<temp->data<<"<->"; 
        temp=temp->next;
    }
    cout << "NULL" << endl;
}
void insertathead(Node*&head,Node*&tail,int d){
    if(head==NULL){
        Node*temp=new Node(d);
        head=temp;
        tail=temp;
    }
    else{
    Node*temp=new Node(d);
    temp->next=head;
    head->prev=temp;
    head=temp;}
}
void insertattail(Node*&tail,Node*&head,int d){
    if(tail==NULL){
        Node*temp=new Node(d);
        head=temp;
        tail=temp;
    }
    else{
    Node*temp=new Node(d);
    tail->next=temp;
    tail->prev=temp;
    tail=temp;}
}
void insertatanyposition(Node*&tail,Node*&head,int position,int d){
    if(position==1){
        insertathead(head,tail,d);
        return;}
    
    Node*temp=head;
    int cnt=1;
    while(cnt<position-1){
        temp=temp->next;
        cnt++;
    }
    //insertion at end
    if(temp->next==NULL){
        insertattail(tail,head,d);
        return;
    }
    Node*nodetoinsert=new Node(d);
    nodetoinsert->next=temp->next;
    temp->next->prev=nodetoinsert;
    temp->next=nodetoinsert;
    nodetoinsert->prev=temp;
    
}
void deletenode(int position,Node*&head){
    if(position==1){
        Node*temp=head;
        temp->next->prev=NULL;
        head=temp->next;
        temp->next=NULL;
        delete temp;
    }
    else{
         Node* curr = head;
        Node* prev = NULL;

        int cnt = 1;
        while(cnt < position) {
            prev = curr;
            curr = curr -> next;
            cnt++;
        }

        curr -> prev = NULL;
        prev -> next = curr -> next;
        curr -> next = NULL;

        delete curr;

    }
}

int main(){
   Node*head=NULL;
   Node*tail=NULL;
   insertattail(tail,head,11);
   insertattail(tail,head,25);
   insertatanyposition(tail,head,2,4);
   deletenode(1,head);
   print(head);
   return 0;
}