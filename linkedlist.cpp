#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

class Node{
    public:
    int data ;
    Node* next ;
    
    //constructor
    Node(int data){
        this -> data = data ;
        this -> next = NULL ;
    }
} ;

void InsertatHead(Node* &head , int d){

    //new node creation
    Node* temp = new Node(d) ;
    temp -> next = head ;
    head = temp ;
}
void print(Node* &head)
{
    Node* temp = head ;
    while(temp!= NULL){
        cout << temp -> data << " ";
        temp = temp -> next ;
    }
    cout << endl ;
}

using namespace std;

int main()
{
    fastio;
    Node* node1 = new Node(10);
    cout << node1 -> data << endl;
    cout << node1 -> next << endl;
    //head pointed to node head
    Node* head = node1 ;
    print(head) ;

    InsertatHead(head,12) ;
    print(head) ;
    return 0;
}