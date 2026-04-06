#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int a, b;
        cin >> a >> b;
        int minpagesfor2 = (b+1)/2 ;
        if(b%2!=0){
            int leftblockonlast = 11 ;
            int blocksfor1 = 7*(minpagesfor2-1)+11 ;
            if(blocksfor1>=a){
                cout << minpagesfor2 << endl ;
            }
            else{
                a -= blocksfor1;
                minpagesfor2 += (a + 14) / 15;
                cout << minpagesfor2 << endl ;
            }
        }
        else{
            int blocksfor1 = 7*minpagesfor2 ;
            if(blocksfor1>=a){
                cout << minpagesfor2 << endl ;
            }
            else{
                a -= blocksfor1 ;
                while(a>0){
                    a = a-15 ;
                    minpagesfor2++ ;
                }
                cout << minpagesfor2 << endl ;
            }
        }
        
    }
}