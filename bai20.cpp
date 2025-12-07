#include <iostream>
using namespace std;
int main() {
    int cao = 6;
    int rong = 100;
    int dientichphu = 340;
    double dientichrao;
    double gallonson;
    dientichrao = cao * rong;
    gallonson = (dientichrao/dientichphu)*2;
    cout << "Số gallon sơn cần để phủ hai lớp áo trên hàng rào bằng gỗ cao 6 feet và dài 100 feet là: " << gallonson << endl;
    return 0;
}
