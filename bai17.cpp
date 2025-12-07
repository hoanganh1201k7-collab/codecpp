#include <iostream>
using namespace std;
int main() {
    double cophieu = 750;
    double gia = 35.00;
    double hoahong = 0.02;
    double tiencophieu;
    double tienhoahong;
    double tong;
    tiencophieu = cophieu * gia;
    hoahong = tiencophieu * hoahong;
    tong = tiencophieu + tienhoahong;
    cout << "Số tiền thanh toán cho cổ phiếu: " << tiencophieu << "USD" << endl;
    cout << "Số tiền hoa hồng: " << tienhoahong << "USD" << endl;
    cout << "Tổng số tiền đã thanh toán: " << tong << "USD" << endl;
    return 0;
}
            
