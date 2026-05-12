#include <iostream>
#include <string>
#include <vector>
#include "anak.h"
using namespace std;

#ifndef IBU_H
#define IBU_H

//membuat class ibu pada file header ibu.h
class Ibu {
public:
    //deklarasi member variabel pada class ibu
    string nama;
    vector<Anak*> daftar_anak;

    //memjbuat constructor dan destructor dari class ibu
    Ibu(string pNama) : nama(pNama) {
        cout << "Ibu \"" << nama << "\" ada\n";
    }
    ~Ibu() {
        cout << "Ibu \"" << nama << "\" tidak ada\n";
    };

    //deklarasi prosedur tambahAnak() dan cetakAnak()
    void tambahAnak(Anak* pAnak);
    void cetakAnak();
};

//pendefinisian prosedur . prosedur pada class ibu diluar class
void Ibu::tambahAnak(Anak* pAnak) {
    daftar_anak.push_back(pAnak);
}

void Ibu::cetakAnak() {
    cout << "Daftar anak dari ibu \"" << this->nama << "\":\n";
    for (auto& a : daftar_anak) 
    {
        cout << a->nama << "\n";
    }
    cout <<endl;
}

#endif