#include <iostream>
#include <string>
#include <cmath>
using namespace std;


int main(){
    double x1, y1, x2, y2, Side1 = 0, Side2 = 0, hypotenuse = 0;
    cout << "Welcome to Logic Vortex" << endl;
    cout << "Enter x1: ";
    cin >> x1;
    cout << "Enter y1: ";
    cin >> y1;
    cout << "Enter x2: ";
    cin >> x2;
    cout << "Enter y2: ";
    cin >> y2; 
    Side1 = abs(x2 - x1);
    Side2 = abs(y2 - y1);
    hypotenuse = sqrt(pow(Side1, 2.0) + pow(Side2, 2.0));
    cout << "\n\n hypotenuse = " << hypotenuse << endl;
    cout << "P = " << hypotenuse + Side1 + Side2 << endl;
    
    cin.get();
}