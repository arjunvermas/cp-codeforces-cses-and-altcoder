#include <bits/stdc++.h>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

class Hero{
    public:
    int health = 100 ;
    int level = 0 ;
    string n = "Paul" ;
    char me ;
    int arr[10] = {0} ;
    
};

int main()
{
    fastio;
    Hero Ramesh ;
    string a ;
    char b ;
    int c ;
    int ans[10] = {0} ;
    cout << "Size of a normal string is " << sizeof(a) << endl ;
    cout << "Size of a normal char is " << sizeof(b) << endl ;
    cout << "Size of a normal int is " << sizeof(c) << endl ;
    cout << "Size of a normal array is " << sizeof(ans) << endl ;
    cout << "Health is " << Ramesh.health << endl ;
    cout << "Level is " << Ramesh.level << endl ;
    Ramesh.health = 10 ;
    Ramesh.level = 2 ;
    cout << "Health is " << Ramesh.health << endl ;
    cout << "Level is " << Ramesh.level << endl ;
    cout << "Size is " << sizeof(Ramesh) << endl ;
    cout << "Size of char in Hero " << sizeof(Ramesh.me) << endl ;
    cout << "Size of array in Hero " << sizeof(Ramesh.arr) << endl ;

    return 0;
}