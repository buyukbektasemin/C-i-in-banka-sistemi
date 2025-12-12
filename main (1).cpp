/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <string>

using namespace std;

class Banka {
public:
string isim;
int bakiye = 0;
void paraYatir(int miktar) {
bakiye+=miktar;
cout << miktar << " TL yatirildi." << endl;
	}

void paraCek(int miktar) {
bakiye -= miktar;
cout << miktar << " TL cekildi." << endl;
	}
};

int main() {
Banka hesap;
int miktar;

cout << "Musteri ismi: ";
cin >> hesap.isim;

cout << "Yatirilacak miktar: ";
cin >> miktar;
hesap.paraYatir(miktar);

cout << "Cekilecek miktar: ";
cin >> miktar;
hesap.paraCek(miktar);

cout << "yapD1lan islem" << endl;
cout << "Hesap ismi: " << hesap.isim << endl;
cout << "kalan bakiye: " << hesap.bakiye << " TL" << endl;

return 0;
}
