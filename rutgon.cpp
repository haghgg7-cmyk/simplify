#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

int UCLN(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    string tu_so, mau_so;
    bool flag;
    do {
        cout << "Nhap tu so: ";
        getline(cin, tu_so);
        bool flag = true;
        try {
            stoi(tu_so);
        } catch (...) {
            cout << tu_so << " nhap lai tu so" << endl;
            flag = false;
        }
    } while (!flag);

    do {
        cout << "Nhap mau so: ";
        getline(cin, mau_so);
        bool flag = true;
        try {
            if (stoi(mau_so) == 0) {
                cout << "nhap lai mau so" << endl;
                flag = false;
            }
        } catch (...) {
            cout << mau_so << " nhap lai mau so" << endl;
            flag = false;
        }
    } while (!flag);

    cout << "Phan so truoc rut gon: " << tu_so << " / " << mau_so << endl;
    cout << "Phan so sau rut gon: " << stoi(tu_so) / UCLN( abs( stoi(tu_so) ), abs( stoi(mau_so) ) ) << " / " << stoi(mau_so) / UCLN( abs( stoi(tu_so) ), abs( stoi(mau_so) ) ) << endl;
    return 0;
}

