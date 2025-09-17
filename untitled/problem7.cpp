#include <iostream>
#include <iomanip>   // for setprecision
using namespace std;

int main() {
    double x, y;
    cin >> x >> y;

    double t = (3 * (x * x + 3)) / (y + 3);

    cout << fixed << setprecision(5);
    cout << "t=" << t << endl;

    return 0;
}
