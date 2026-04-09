#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

//nama struct
struct Mpelanggan_toko {
    string Mnama[20], Malamat[20], Mkelamin[2], Mtelp[20];
	int Mumur[3];
};
Mpelanggan_toko Mdata;
int main() {
    int Mjumlah, Mi;
	cout << endl;
	cout << "INPUT DATA PELANGGAN\n" ;
	cout << "Jumlah Pelanggan : " ; cin >> Mjumlah;
	//input data
	for (Mi=1; Mi <= Mjumlah; Mi++)   {
	    cout << endl;
		cout << "Nama Pelanggan Toko     : "; cin >> Mdata.Mnama[Mi];
		cout << "Alamat Pelanggan Toko   : "; cin >> Mdata.Malamat[Mi];
		cout << "Umur Pelanggan Toko     : "; cin >> Mdata.Mumur[Mi];
		cout << "Jenis Kelamin[L/P]      : "; cin >> Mdata.Mkelamin [Mi];
		cout << "No Telp Pelanggan       : "; cin >> Mdata.Mtelp[Mi];
		cout << endl; 
		}
cout << endl; //Menampilkan Data
cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~ " << endl;
cout << "          Data Pelanggan Toko :" << endl;
cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~ " << endl;
cout << "| Nama   | Alamat  | Umur   | Kelamin | No Telp |" << endl;
cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~ " << endl;
for (Mi = 1; Mi<Mjumlah+1 ;Mi++) {
    cout << setw(5) << Mdata.Mnama[Mi] << setw(10) << Mdata.Malamat[Mi] << setw(10) << Mdata.Mumur[Mi];
	cout << setw(10) << Mdata.Mkelamin[Mi] << setw(10) << Mdata.Mtelp[Mi] << setw(10);
	cout << endl; }
cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~ " << endl;
cout << endl;
cin.get();
}