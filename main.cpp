#include "math.h"
#include <iostream>
using namespace std;

int main(){
    int x1, x2;
    cout << "x1: " << endl;
    cin >> x1;
    cout << "x2: " << endl;
    cin >> x2;
    cout << "2 integers addition: " << add(x1, x2) << endl;

    //------------------------------------------------

    int x3;
    cout << "x3: ";
    cin >> x3;
    cout << "3 integers addition: " << add(x1, x2, x3) << endl;

    double y1, y2;
    cout << "y1: " << endl;
    cin >> y1;
    cout << "y2: " << endl;
    cin >> y2;
    cout << "2 doubles addition: " << add(y1, y2) << endl;

    int z1, z2;
    cout << "z1: " << endl;
    cin >> z1;
    cout << "z2: " << endl;
    cin >> z2;
    cout << "2 integers multiplication: " << multiply(z1, z2) << endl;

    return 0;
}

