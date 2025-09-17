#include <iostream>
using namespace std;
int main() {
    int x, y;
    cin >> x >> y;
    if (sqrt((x*x)+(y*y))<=10) {
        cout << "Point (" << x << "," << y << ") is in circle" << endl;

    }
    else {
        cout << "Point (" << x << "," << y << ") is outside circle" << endl;
    }
    return 0;
}