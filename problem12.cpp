#include <iostream>
using namespace std;
int main() {
    int x, h, o;
    cout << "Enter three digit number: " ;
    cin >> x;
    h = x/100;
    o = x%10;
    if (h==o) {
        cout << x << " is a palindrome " << endl;

    }
    else {
        cout << x << " isn't a palindrome " << endl;
    }
    return 0;
}