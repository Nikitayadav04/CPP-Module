#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
  //constructor
    Node(int data){
        this->data=data;
        this->next=NULL;
    }

    //distructor
    ~Node(){
      int value = this->data;
      //memory free
      if(this->next !=NULL){
        delete next;
        this->next = NULL;
      }
      cout<<"memory is free for node with data"<< value<<endl ;
    }
};

  void deleteNode(int position, Node*& head){
    //deleting first node
    if(position==1){
      Node* temp = head;
      head = head->next;
      //memory free start node
      temp -> next = NULL;
      delete temp;
    }
    else{
      //deleting any middle node or last node
      Node* curr = head;
      Node*prev = NULL;

      int cnt = 1;
      while(cnt< position){
        prev = curr;
        curr= curr->next;
        curr-> next = NULL;
        cnt++;
      }
    }
  }

  void Insertathead(Node* &head, int d){
    //new node create
    Node* temp = new Node(d);
    temp->next = head;
    head = temp;
  }

  void print(Node* &head){
    Node* temp = head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
  }
  
  void insertatposition(Node* & head, int position, int d){
    Node* temp = head;
    int cnt =1;
     while(cnt<position-1){
      temp = temp->next;
      cnt++;
     }
     //creating node for d
     Node* nodetoinsert = new Node(d);

     nodetoinsert->next = temp->next;

     temp->next = nodetoinsert;
  }

int main(){
    Node*node1=new Node(10);
   // cout<<node1->data<<endl;
    //cout<<node1->next<<endl; 

    //head pointed to node 1
    Node* head= node1;
    print(head);
    Insertathead(head,12);
    print(head);
    Insertathead(head,15);
    print(head);

    insertatposition(head,3,22);
    print(head);    

    deleteNode(4,head);
    print(head);
}

