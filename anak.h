#include <iostream>
#include <vector>
#include <string>
using namespace std;

//penyertaan file header ibu.h dan anak.h
#include "ibu.h"
#include "anak.h"

int main()
{

    //deklarasi dan pemberian nilai variabel pointer untuk objek dari class ibu dan anak
    Ibu* varIbu = new Ibu("rani");
    Ibu* varIbu2 = new Ibu("sari");
    Anak* varAnak1 = new Anak("tono");
    Anak* varAnak2 = new Anak("tiara");
    Anak* varAnak3 = new Anak("dini");

    //pemanggil dan pemberian argument pada prosedur tambahAnak()
    varIbu->tambahAnak(varAnak1);
    varIbu->tambahAnak(varAnak2);
    varIbu2->tambahAnak(varAnak3);

    //pemanggil prosedur cetakAnak()
    varIbu->cetakAnak();
    varIbu2->cetakAnak();

    return 0;
}