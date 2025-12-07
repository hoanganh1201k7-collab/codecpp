#include <iostream>
using namespace std;
int main() {
    double binhxang = 20;
    double thanhpho = 23.5;
    double caotoc = 28.9;
    double quangduongtp;
    double quangduongct;
    quangduongtp = binhxang * thanhpho;
    quangduongct = binhxang * caotoc;
    cout << "Quãng đường ô tô đi được với một bình xăng khi di chuyển trên thị trấn là:" << quangduongtp << endl;
    cout << "Quãng đường ô tô đi được với một bình xăng khi di chuyển trên cao tốc là: " << quangduongct << endl;
    return 0;
}
