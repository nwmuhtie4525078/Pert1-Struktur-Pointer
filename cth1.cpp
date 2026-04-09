#include <iostream>
#include <string>
using namespace std;

int main()    {
//Deklarasi Struktur
struct MMATAKULIAH {
    string Mnama;
	int Msks;
	char MnHuruf;
	float MnAngka;  };
//Pendefinisian STRUKTUR
MMATAKULIAH MData_MK;
//Pengaksesan anggota struktur
MData_MK.Mnama = "Algoritma dan Pemrograman 2";
MData_MK.Msks = 3;
MData_MK.MnHuruf = 'A';
MData_MK.MnAngka = 4.00;
cout << endl;
cout << endl;
cout << " Mata Kuliah =  " << MData_MK.Mnama << endl;
cout << " Jumlah sks  =  " << MData_MK.Msks << endl;
cout << " Nilai       =  " << MData_MK.MnHuruf << endl;
cout << " Indeks      =  " << MData_MK.MnAngka << endl;
cin.get(); 
}