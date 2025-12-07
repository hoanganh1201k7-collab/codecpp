#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int tongkhach = 16500;
    double tylemua = 0.15;
    double tylecam = 0.58;
    int somuatuan;
    int nuoccam;
    somuatuan = tongkhach * tylemua;
    nuoccam = somuatuan * tylecam;
    cout << "Số khách gần đúng mua một hoặc nhiều nước tăng lực trong mỗi tuần: " << somuatuan << endl;
    cout << "Số khách hàng gần đúng trong cuộc khảo sát thích nước tăng lực có vị cam: " << nuoccam << endl;

    return 0;
}

