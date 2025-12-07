#include <iostream>
using namespace std;
int main() {
    double thue = 0.07;
    double mon1 = 15.59;
    double mon2 = 24.59;
    double mon3 = 6.59;
    double mon4 = 12.59;
    double mon5 = 3.59;
    double tongtamtinh;
    double tienthue;
    double tongphaitra;
    tongtamtinh = mon1 + mon2 + mon3 + mon4 + mon5;
    tienthue = tongtamtinh * thue;
    tongphaitra = tongtamtinh + tienthue;
    cout << "Giá của món đồ thứ nhất: $" << mon1 << endl;
    cout << "Giá của món đồ thứ hai: $" << mon2 << endl;
    cout << "Giá của món đồ thứ ba: $" << mon3 << endl;
    cout << "Giá của món đồ thứ tư: $" << mon4 << endl;
    cout << "Giá của món đồ thứ năm: $" << mon5 << endl;
    cout << "Tổng tạm tính của giỏ hàng: $" << tongtamtinh << endl;
    cout << "Số tiền thuế của giỏ hàng: $" << tienthue << endl;
    cout << "Tổng phải trả của giỏ hàng: $" << tongphaitra << endl;
    return 0;
}

