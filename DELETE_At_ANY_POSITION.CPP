#include<iostream>
using namespace std;
class node{
    public:
int data;
node*next=NULL;
node*prev=NULL;

node(int value){
data=value;
next=NULL;
prev=NULL;    
}

};

node*CreateDLL(int arr[] , int index , int size , node*back){
if(index==size){
    return NULL;
}

else{
node*temp;
temp=new node(arr[index]);
temp->prev=back;
temp->next= CreateDLL(arr , index+1 , size, temp);
return temp;
}
}
 int main(){
 int size;
cout<<"enter the size of array..";
cin>>size;

int arr[100];
cout<<"enter the element of array.. ";
for(int i=0; i<size; i++){
cin>>arr[i];
}

int pos;
cout<<"enter the position.. ";
cin>>pos;

node*head;head=NULL;
head=CreateDLL(arr , 0 , size , NULL);


node*curr; curr=head;
// delete at give position
// delete at start
if(pos==1){
if(head->next=NULL){
    delete head;
    head=NULL;
}
// if more then 1 node exist
else{
node*temp=head;
head=head->next;
delete temp;
head->prev =NULL;
}
}
else{
    node*curr; curr=head;
    while(--pos)
    curr=curr->next;
// delete at end
if(curr->next==NULL){
curr->prev->next=NULL;
delete curr;
}
else{
curr->prev->next=curr->next;
curr->next->prev=curr->prev;
}
// delete at middle
}



// print data
node*print; print=head;
while(print->next!=NULL){
cout<<print->prev<<" "<<print->data<<" "<<print->next<<"\n";
print=print->next;
}
 
if(print->next==NULL){
cout<<print->prev<<" "<<print->data<<" "<<print->next;
 }

 }