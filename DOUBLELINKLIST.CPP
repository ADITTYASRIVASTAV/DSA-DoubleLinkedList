#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node*next;
    node *prev;


    node(int value){
        data = value;
        next=NULL;
        prev=NULL;
    }
};
int main(){
 // double linklist  traverse backword and forword

 node*head;
 head=new node(10);
// insert at start;
 
 // linklist doesnot start
   // head == NULL;
   if(head==NULL){
    head =new node(101);
   }
 // linklist allready exist exist
 else{
  for(int j=1; j<=4; j++){
    node*temp;  
    temp = new node(100);
    temp->next = head;
    head->prev = temp;
    head=temp;
  }

 }
   
   // print data;
   node*print;
    print=head;

   while(print){
    cout<<print->data<<" "<<print->next<<"\n";
    print=print->next;
   }


}
