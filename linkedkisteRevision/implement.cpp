#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node *next;
    Node(int value){
          this->data=value;
          this->next=NULL;
    }
};
int main(){
    Node *n1=new Node(10);
    cout<<n1->data<<"has the address:"<<n1->next<<endl;
}