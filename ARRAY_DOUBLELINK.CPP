#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node*next;
    node*prev;

node(int value){
data=value;
next=NULL;
prev=NULL;    
}    
};
int main(){
 int size;
 cout<<"enter the size.. ";
cin>>size;

int arr[100];
cout<<"enter the element of arr.. ";
for(int i=0; i<size; i++){
cin>>arr[i];    
}
node*head; head =NULL;
node*tail; tail=NULL;
for(int i=0; i<size; i++){
    // linklist doesnot exist
if(head==NULL){
    head=new node(arr[i]);
    tail=head;
}
    // exist karti hai
else{
node*temp;
temp = new node(arr[i]);
tail->next =temp;
temp->prev =tail;
tail=temp;    
}    
}

// print data
 node*print;
    print=head;

   while(print->next!=NULL){
    cout<<print->prev<<" "<<print->data<<" "<<print->next<<"\n";
    print=print->next;
   }
   if(print->next==NULL){
 cout<<print->prev<<" "<<print->data<<" "<<print->next;
   }
}