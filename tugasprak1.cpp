#include <iostream>
using namespace std;

struct MFilm {
    string Mjudul;
	string Mgenre;
	float Mrating;
};

int main(){
    int Mn, Mi;
	cout << endl;
	cout << " Masukkan Jumlah film : "; cin >> Mn;
	MFilm Mdata[Mn];
	for (Mi = 0; Mi < Mn; Mi++) {
	    cout << " Film ke-" << Mi+1 << endl;
		cin.ignore();
		cout << " Judul Film : "; getline(cin, Mdata[Mi].Mjudul);
		cout << " Genre      : "; getline(cin, Mdata[Mi].Mgenre);
		cout << " Rating     : "; cin >> Mdata[Mi].Mrating;
	}
	cout << " Film dengan rating lebih dari 8 jatuh kepada .... " << endl;
	cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
	for (Mi = 0; Mi<Mn; Mi++) {
	    if (Mdata[Mi].Mrating > 8) {
		    cout << " Judul Film : " << Mdata[Mi].Mjudul << endl;
			cout << " Genre      : " << Mdata[Mi].Mgenre << endl;
			cout << " Rating     : " << Mdata[Mi].Mrating << endl;
		}
	}
cin.get();
}
	