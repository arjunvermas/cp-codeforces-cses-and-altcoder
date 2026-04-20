#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;


class Node{
    public:
    int data ;
    Node* next ;
    Node(int data){
        this -> data = data ;
        this -> next = NULL ;
    }
} ;

int main()
{
    fastio;
    Node* a = new Node(30);
    Node* b = new Node(40);

    Node* ptr = b;
    a->next = ptr;
    return 0 ;
    
}
