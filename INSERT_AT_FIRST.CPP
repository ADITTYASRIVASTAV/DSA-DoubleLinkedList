#include<iostream>
using namespace std;
class double_node{
    public:
    int data;
     double_node*next;
    double_node*prev;

    // constructure
      double_node(int value){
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
           double_node*head; head=NULL;
// if node is not exist
for(int i=0; i<size; i++){
if(head==NULL){
 head=new double_node(arr[i]);
}
// if node exist the add at fist position 
else{
double_node*temp;
temp = new double_node(arr[i]);
temp->next=head;
head->prev=temp;
head=temp;
}
}

// print double linklist
double_node*print; print=head;
while(print->next!=NULL){
cout<<print->prev<<" "<<print->data<<" "<<print->next<<"\n";
print=print->next;
}
 
 if(print->next==NULL){
cout<<print->prev<<" "<<print->data<<" "<<print->next;
 }
 }
 