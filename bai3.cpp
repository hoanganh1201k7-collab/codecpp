#include <iostream>
using namespace std;
int main() {
    double gia = 95.0;
    double thuetieubang = 0.04;
    double thuequan = 0.02;
    double tongthue;
    tongthue = gia*thuetieubang+gia*thuequan ;
    cout << "Tổng thuế bán hàng: $" << tongthue << endl;
    return 0;
}

