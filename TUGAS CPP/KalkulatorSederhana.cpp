#include <iostream>
#include <string>

using namespace std;

int main(){
	// Variabel 
	int bil1,bil2, pil;
	float hasil;
	string operasi;
	
	cout<< "PILIH OPERATOR ARITMATIKA"<<endl;
	cout<< "1. Penjumlahan (+)"<<endl;
	cout<< "2. Pengurangan (-)"<<endl;
	cout<< "3. Perkalian (x)"<<endl;
	cout<< "4. Pembagian (:)"<<endl;
	//cout<< "5. Modulus"<<endl;
	cout<<endl;
	
	cout<< "Masukan Pilihan Operator (Dalam Angka/Nomor):  "<<endl;
	cin>>pil;
	
	cout<< "Masukan Bilangan Pertama:  "<<endl;
	cin>>bil1;
	cout<< "Masukan Bilangan Kedua:  "<<endl;
	cin>>bil2;
	
	switch (pil) {
		case 1 : hasil=bil1+bil2;
			operasi='+';
			break;
		case 2 : hasil=bil1-bil2;
			operasi='-';
			break;
		case 3 : hasil=bil1*bil2;
			operasi='x';
			break;
		case 4 : hasil=bil1/bil2;
			operasi=':';
			break;
		//case 5 : hasil=bil1%bil2;
			//operasi='%';
			//break;
			
		default : cout<< "Operator Tidak Diketahui/Salah"<<endl;
	}
	
	cout<< "================================================="<<endl;
	cout<<" "<<bil1<<operasi<<bil2<<"="<<hasil<<endl;
	
	return 0;
}
