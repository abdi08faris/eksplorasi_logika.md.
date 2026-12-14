#include <iostream>
using namespace std;
int main() {
  int P = 123456;
   int M = 3;
    int percobaan;
    int Pin;
    int sisa;
    bool B = false;
    do{
        cout<<"masukan pin anda:";
        cin>> Pin;
        percobaan++;

        if (Pin == P){
            cout << "pin benar! selamat datang di layanan ATM" << endl;
            B=true;
        }else if (percobaan<M) {
            cout << "pin salah! sisa"<<M-percobaan<<"kali"<<endl;
                }
    }while (!B && percobaan < M);
        if (!B){
    cout << "AKSES DITOLAK kartu anda terbelokir sementara" << endl;
        }
    return 0;
}
