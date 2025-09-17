
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double diameter;
    cin >> diameter;

    double radius = diameter / 2.0;
    double area = 4 * 3.14159 * radius * radius;

    cout << fixed << setprecision(3);
    cout << "Area: " << area << endl;

    return 0;
}