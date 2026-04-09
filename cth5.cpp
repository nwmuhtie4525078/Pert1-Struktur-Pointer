#include <iostream>
using namespace std;

int main()
{
    int Mn, *Mpn, **Mppn;
	Mn = 44;
	//inisialisasi pointer pn dengan alamat address n
	Mpn = &Mn;
	//inisialisasi pointer ppn dengan isi variabel dalam hexa
	Mppn = &Mpn;
	//menampilkan isi variabel, address dan isi variabel dalam hexa n
	cout << endl;
	cout << " Isi variabel [n - *pn - *ppn]  =  " << Mn << " - " << *Mpn << " - " << *Mppn << endl;
	cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
	cout << endl;
	cout << " Alamat variabel [&n- &pn - &ppn]  =  " << &Mn << " - " << &Mpn << " - " << &Mppn << endl;
	cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
	cout << endl;
	cout << " Isi variabel dalam HEXA [n - pn - ppn]  =  " << Mn << " - " << Mpn << " - " << Mppn << endl;
	cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
	cout << endl;
	cin.get();
}