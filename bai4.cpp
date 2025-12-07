#include <iostream>
using namespace std;
int main() {
    double chiphibuaan = 88.67;
    double phantramthue = 0.0675;
    double phantramtip= 0.2;
    double sotienthue;
    double tip;
    double tonghoadon;
    sotienthue = chiphibuaan*phantramthue;
    tip = phantramtip*(chiphibuaan+sotienthue);
    tonghoadon = chiphibuaan+sotienthue+tip;
    cout << "Chi phí bữa ăn: $" << chiphibuaan << endl;
    cout << "Số tiền thuế: $" << sotienthue << endl;
    cout << "Số tiền tip: $" << tip << endl;
    cout << "Tổng hoá đơn: $" << tonghoadon << endl;
    return 0;
}
