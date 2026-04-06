#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    int total = a;
    while (a >= b) {
        int newCandles = a / b;
        total += newCandles;
        a = newCandles + (a % b);
    }

    cout << total << endl;
    return 0;
}
