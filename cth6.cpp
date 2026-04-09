#include <iostream>
using namespace std;

int main()
{
//DEKLARASI VARIABEL
int *Mpn;
     Mpn = new int;
	 *Mpn = 44; //isi variabel = 44
//Menampilkan Isi variabel
cout << endl;
cout << " Isi Variabel = " << *Mpn << endl;
cout << endl;
cin.get();
}