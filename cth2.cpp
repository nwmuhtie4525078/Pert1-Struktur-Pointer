#include <iostream>
#include <string>
using namespace std;

//Deklarasi STRUKTUR
struct MKoordinat {
    int MX;
	int MY;  };
//Prototipe
void MTampil_Posisi(MKoordinat MPosisi);

int main() {
//Pendefinisian variabel STRUKTUR
MKoordinat MPosisi;
//Pengaksesan anggota struktur
MPosisi.MX = 56;
MPosisi.MY =53;
cout << endl;
MTampil_Posisi(MPosisi);
cin.get(); }

//Definisi fungsi TAMPIL_POSISI
void MTampil_Posisi(MKoordinat MPosisi)  {
    cout << "Posisi ordinat x adalah " << MPosisi.MX << endl;
	cout << "Posisi ordinat y adalah " << MPosisi.MY << endl; }
