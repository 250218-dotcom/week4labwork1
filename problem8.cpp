#include <iostream>

using namespace std;
int main() {
    char a;
    cin >> a;
    if (a>=65 && a<=90) {
        cout << "Uppercase alphabet" << endl;

    }
    else if (a>=97 && a<=122) {
        cout << "Lowercase alphabet" << endl;

    }
    else {
        cout << "Is not an alphabet" << endl;
    }
    return 0;
}