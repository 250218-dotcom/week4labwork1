#include <iostream>
using namespace std;
int main() {

    float a, b, c;
    cout << "Enter the weight and price for the packet " << endl;

    cin >> a >> b;
    c = b/a;
    float x, y, z;
    cout << "Enter the weight and price for the packet " << endl;
    cin >> x >> y;
    z = y/x;
    if (c<z) {
        cout<<"Package 1 has better price"<< endl;

    }
    else if (c>z) {
        cout<<"Package 2 has better price"<< endl;
    }
    else {
        cout<<"Two packages have same price" << endl;
    }
    return 0;


}