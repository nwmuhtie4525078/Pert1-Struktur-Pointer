#include <iostream>
using namespace std;

struct Node   {
        int MNilaiUTS;
		int MNilaiUAS;
		int MN1, MN2;
		};
Node *MP, *MQ;

int main()    {
    MP = new Node;
	MP -> MN1 =99;
	MQ = new Node;
	MQ -> MN2 =78;

//Menampilkan isi variabel
cout << endl;
cout << " Isi variabel P = " << MP -> MN1 << endl;
cout << " Isi variabel Q = " << MQ -> MN2 << endl;
cout << endl;
cin.get();
}