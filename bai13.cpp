#include <iostream>
using namespace std;
int main() {
    double chiphi = 14.95;
    double loinhuan = 0.35;
    double giaban;
    giaban = chiphi + (chiphi * loinhuan);
    cout << "Giá bán chủ bo mạch là: $" << giaban << endl;
    return 0;
}
