#include <iostream>
#include <ctype.h>
using namespace std;

int main()
{
    int Mi;
	char *MnamaKu, MNM[5] = {'M','U','H','T','I'};
	cout << " Nama Ku " << endl;
	cout << "~~~~~~~~~" << endl;
	for (Mi=0; Mi<5; Mi++)
	{
	    MnamaKu =&MNM[Mi];
		cout << " " << *MnamaKu << endl;
	}
	cin.get();
}