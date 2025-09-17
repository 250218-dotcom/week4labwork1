#include <iostream>

using namespace std;

int main() {
    int n;
    cin >> n;
    if ( n >= 0) {
        if (n % 2 == 0) {
            cout << "The number is Positive and Even" << endl;
        }
        else {
            cout << "The number is Positive and Odd" << endl;
        }

    }
    else {
        if (n % 2 == 0) {
            cout << "The number is Even" << endl;

        }
        else {
            cout << "The number is Odd" << endl;
        }
    }
    return 0;
}