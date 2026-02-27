#include<iostream>
using namespace std;
class node{
    public:
    int data;
     node*next;
    node*prev;
    // constructure
      node(int value){
         data = value;
         next=NULL;
         prev=NULL;
      }
};
 int main(){
        int size;
     cout<<"enter the size..";
      cin>>size;

     int arr[100];
     cout<<"enter the element of array..";
     for(int i=0; i<size; i++){
     cin>>arr[i];
        }
node*head; head=NULL;
for(int i=0; i<size; i++){
if(head==NULL){
head=new node(arr[i]);  
}
else{
 node*curr; curr=head;
 while(curr->next!=NULL){
 curr=curr->next;
 }
 node*temp;
temp=new node (arr[i]);
curr->next=temp;
temp->prev=curr;
}
}
// print double linklist
node*print; print=head;
while(print->next!=NULL){
cout<<print->prev<<" "<<print->data<<" "<<print->next<<"\n";
print=print->next;
}
 
 if(print->next==NULL){
cout<<print->prev<<" "<<print->data<<" "<<print->next;
 }
 }