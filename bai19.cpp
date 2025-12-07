#include <iostream>
using namespace std;
int main() {
    int newyork = 85;
    int denver = 88;
    int phoenix = 106;
    double phantram = 0.02;
    double nhietdony;
    double nhietdodv;
    double nhietdopn;
    nhietdony = newyork + newyork * phantram;
    nhietdodv = denver + denver * phantram;
    nhietdopn = phoenix + phoenix * phantram;
    cout << "Nhiệt độ của New York nếu tăng 2% là: " << nhietdony << "F" << endl;
    cout << "Nhiệt độ của Denver nếu tăng 2% là: " << nhietdodv << "F" << endl;
    cout << "Nhiệt độ của Phoenix nếu tăng 2% là: " << nhietdopn << "F" << endl;
}

