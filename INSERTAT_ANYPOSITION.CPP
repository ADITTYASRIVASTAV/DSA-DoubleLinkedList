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
node*CreateDLL(int arr[], int index , int size , node*back){   // node*back; back =NULL
 // base condition
 if(index==size){
    return NULL;
 }

// node create karo
node*temp = new node(arr[index]);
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
head = NULL;  

head=CreateDLL(arr , 0 , size , NULL);

int pos =2;
// insert at start;
int insert=309;
if(pos==0){
// linklist not exist
if(head==NULL){
  head = new node(insert);
    }
    // linklist exist

    else{
        node*temp;
        temp = new node(insert);
        temp->next =head;
        head->prev =temp;
        head= temp;
    }
}

else{
    node*curr;
    curr=head;
    // go to the node after which i have to insert
    while(--pos){
    curr=curr->next;
    }
    if(curr->next==NULL){    // last node
  node *temp =new node(insert);
  temp->prev=curr;
  curr->next = temp;
    }

    //insert at middle
    else{
        node*temp=new node(insert);
          temp->next =curr->next;
          temp->prev=curr;
          curr->next=temp;
          temp->next->prev=temp;
    }
}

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