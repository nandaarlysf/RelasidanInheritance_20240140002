#include <iostream>
#include <vector>
using namespace std;

//deklaras class dokter
class dokter;
//deklarasi dan pembuatan class pasien
class pasien {
public:
    //deklarasi member variabel dari class pasien
    string nama;
    vector<dokter*>daftar_dokter;

    //pembuatan constructor dan destructor dari class pasien
    pasien(string pNama):nama(pNama){
        cout<<"pasien\""<<nama<<"\"ada\n";
    };

    ~pasien(){
    cout<<"pasien\""<<"\"tidak ada\n";
};

    //deklarasi prosedur tambahDokter()dan cetakDokter()
void tambahDokter(dokter*);
void cetakDokter();

};

//pembuatan class dokter
class dokter{

public:
    //deklarasi member variabel dari class dokter
    string nama;
    vector<pasien*>daftar_pasien;

    //pembuatan constructor dari class dokter
dokter(string pNama):nama(pNama){
    cout<<"Dokter\""<<nama<<"\" ada\n";
}

~dokter(){
    cout<<"Dokter\""<<nama<<"\"tidak ada\n";
}

//deklarasi prosedur tambahpasien()dan cetakPasien()
void tambahpasien(pasien*);
void cetakpasien();

};

//pendefinisian prosedur-prosedur dari class dokter dan class pasien diluar class
void pasien ::tambahDoker(dokter*pDoker){
    daftar_dokter.push_back(pDokter);
};

void pasien::cetakDokter(){
    cout<<"Daftar Dokter yang menangani pasien\""<<this->nama<<"\";\n";
    for(auto& a :daftar_dokter)
    {
        cout<<a->nama<<"\n";
    }
    cout<<endl;
}

void dokter :: tambahPasien(pasien* pPasien) {
daftar_pasien.push_back(pPasien);
pPasien->tambahDoker(this);
}

void dokter::cetakpasien(){
    cout<<"Daftar pasien dari Dokter\""<<this->nama<<"\";\n";
    for(auto& a:daftar_pasien)
    {
        cout<<a->nama<<"\n";
    }
    cout<<endl;
}

int main()
{
    
    //deklarasi dan pemberian nilai variabel pointer untuk objek dari class dokter dan pasien
    dokter*varDokter1=new dokter("dr.Budi");
    dokter*varDokter2=new dokter("dr.Tono");
    pasien*varpasien1=new pasien("Andi");
    pasien*varpasien2= new pasien("Lia");

    //pemanggilan dan pemberian argument prosedur tambnahpasien()dari class dokter
    varDokter1->tambahpasien(varpasien1);
    varDokter1->tambahpasien(varpasien2);
    varDokter2->tambahpasien(varpasien1);

    //pemanggilan prosuder cetakpasien()dari class dokter
varDokter1->cetakpasien();
varDokter2->cetakPasien();    
}