#include <iostream>
using namespace std;

int main() {
    int a = 189;
    char b = 'B';

    float result1 = a / 3.0;          // 189 / 3 = 63.0
    int result2 = (int)b;             // ASCII of 'B' = 66
    float result3 = (a + b) / 5.0;    // (189 + 66) / 5 = 255 / 5 = 51.0
    char result4 = b + (a / 10 - 1);  // 189/10=18 → 18-1=17 → 'B'+17='S'

    cout << result1 << " " << result2 << " "
         << result3 << " " << result4 << endl;

    return 0;
}
