#include "bits/stdc++.h"

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

class Hero{
    public:
    int health ;
    int power ;
    int defense ;
    Hero(int health , int power , int defense){
        this -> power = power ;
        this -> health = health ;
        this -> defense = defense ;
    }
};

int main()
{
    fastio;
    Hero Ramesh(10 , 10 , 10) ;
    cout << Ramesh.power << endl ; 
    cout << Ramesh.defense << endl ;
    return 0;
}