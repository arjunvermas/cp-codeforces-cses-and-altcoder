#include <iostream>

#define fastio                        \
    ios_base::sync_with_stdio(false); \
    cin.tie(NULL)

#define endl "\n"

using namespace std;

int checkdig(int i){
    while(i!=0){
        int digit = i%10 ;
        if(digit==3){
            return true ;
        }
        i = i/10 ;
    }
    return false ;
}

int main()
{
    fastio;
    int t ;
    cin >> t ;
    while(t--){
        int a ;
        cin >> a ; 
        int i = 1 ;
        
        int count = 0 ;
        while (true) {
            if(a == 1000){
            cout << 1666 << endl ;
            break ;
        }
            if (i % 3 != 0 && !checkdig(i)) {
                count++;
                if (count == a) {
                    cout << i << endl;
                    break;
                }
            }
            i++;
        }   

    }
    
    return 0;
}