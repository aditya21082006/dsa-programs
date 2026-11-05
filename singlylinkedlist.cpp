#include<iostream>
using namespace std;
class Node{
public:
      int data;
      Node*next;
      Node(int d){
          data=d;
          next=NULL;}
};
void insertionathead(Node*&head,int data){
    Node*temp=new Node(data);
    temp->next=head;
    head=temp;}
void printll(Node*&head){
    Node*temp=head;
    while(temp!=NULL){
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout << "NULL" << endl;
}
void insertionattail(Node*&head,Node*&tail,int data){
    if(head==NULL && tail==NULL) head=tail=new Node(data);
    else{
         Node*temp= new Node(data);
         tail->next= temp;
         tail=temp;
    }

}
void insertionatposition(Node*&tail,Node*&head,int position,int d){
    // insert at start
    if(position==1){
        insertionathead(head,d);
        return;}
    
    Node*temp=head;
    int cnt=1;
    while(cnt<position-1){
        temp=temp->next;
        cnt++;
    }
    //insertion at end
    if(temp->next==NULL){
        insertionattail(head,tail,d);
        return;
    }
    Node*nodetoinsert=new Node(d);
    nodetoinsert->next= temp->next;
    temp->next=nodetoinsert;
}
void deleteatfront(Node* &h, Node* &t) {
	if (h == NULL) return;
	else if (h -> next == NULL) { // There is only one node in LL
		delete h;
		h = t = NULL;
	}
	else {
		Node* temp = h;
		h = h->next;
		delete temp;
	}
}
void deleteatend(Node* &head, Node* &tail) {
	Node* t = head;
	while (t->next != tail) {
		t = t->next;
	}
    
    delete tail;
	t->next = NULL;
	tail = t;
}

void deleteatmid(Node* &head, Node*& tail, int pos) {
	if (pos == 1) {
		deleteatfront(head, tail);
	}

	else {
		Node* t = head;
		for (int i = 0; i < pos - 2; ++i)
		{
			t = t->next;
		}
        if(t->next==tail){
           deleteatend(head, tail);
           return;}
        Node* n = t->next;
		t->next = n->next;
		delete n;
	}
}
int main(){
    Node*head=NULL;
    Node*tail=NULL;
    insertionattail(head,tail,1);
    insertionattail(head,tail,2);
    insertionattail(head,tail,3);
    insertionattail(head,tail,4);
    insertionattail(head,tail,5);
    deleteatmid(head,tail,1);
    printll(head);
    return 0;
}