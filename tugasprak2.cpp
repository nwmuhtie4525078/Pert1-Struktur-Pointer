#include <iostream>
using namespace std;

struct MMahasiswa {
    string Mnama;
	string Mnpm;
	float Mnilai;
	};
	
int main() {
    int Mn, Mi;
	cout << "Masukkan Jumlah Mahasiswa : "; cin >> Mn;
	cout << endl;
	MMahasiswa *Mmhs = new MMahasiswa[Mn];
	for (Mi=0; Mi < Mn; Mi++) {
		cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
	    cout << " Mahasiswa urutan ke-" << Mi+1 << endl;
		cout << endl;
		cin.ignore();
		cout << " Nama  : "; getline(cin, (Mmhs+Mi) -> Mnama);
		cout << " NPM   : "; getline(cin, (Mmhs+Mi) -> Mnpm);
		cout << " Nilai : "; cin >> (Mmhs+Mi) -> Mnilai;
		cout << endl;
		}
		cout << endl;
		cout << " =====Data Mahasiswa=====" << endl;
		for (Mi=0; Mi<Mn; Mi++) {
		    cout << " Nama  : " << (Mmhs+Mi) -> Mnama << endl;
			cout << " NPM   : " << (Mmhs+Mi) -> Mnpm << endl;
			cout << " Nilai : " << (Mmhs+Mi) -> Mnilai <<endl;
			cout << endl;
		}
cin.get();
}
	