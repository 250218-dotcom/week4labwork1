#include <iostream>
using namespace std;
int main() {
    float a,b,c;
    cin >> a >> b >> c;
    if (a+b+c==180) {
        cout << "The triangle can be formed" << endl;

    }
    else {
        cout << "The triangle cannot be formed" << endl;
    }
    return 0;
}