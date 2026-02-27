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
node*CreateDLL(int arr[], int index , int size , node*back){
 // base condition
 if(index==size){
    return NULL;
 }

    // node create karo
node*temp;
temp = new node(arr[index]);
temp->prev=back;
temp->next=CreateDLL(arr , index+1 , size ,temp);
return temp; 
 
}
int main(){
 int size;
 cout<<"enter the size.. ";
cin>>size;

int arr[100];
cout<<"enter the element of arr.. ";
for(int i=0; i<size; i++){
cin>>arr[i];    
}
node*head;
head=NULL;

head=CreateDLL(arr , 0 , size , NULL);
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