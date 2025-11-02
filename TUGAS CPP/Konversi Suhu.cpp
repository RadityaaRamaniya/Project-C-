#include <iostream>

using namespace std;

int main () {
	double suhu;
	
	int pilihan;
	
	char ulang;
	
	do {
	


//menu konversi

cout << "=== PROGRAM KONVERSI SUHU ===" <<endl;
cout << "1. Celcius ke Farenheit" <<endl;
cout << "2. Celcius ke Kelvin" <<endl;
cout << "3. Farenheit ke Celcius  " <<endl;
cout << "4. Kelvin ke Celcius" <<endl;
cout << " Masukan Pilihan: " <<endl; 
cin>> pilihan;

cout<< " Masukkan Nilai Suhu: "<<endl;
cin>>suhu;

double hasil;

//proses konversi

switch (pilihan) {
	//rumus celcius farenheit
	case 1:
		hasil = (suhu * 9/5) +32;
		cout<< "Hasil: "<<hasil<<" Derajat Farenheit "<<endl;
		break;
	//rumus celcius kelvin
	case 2:
		hasil = suhu  +273.15;
		cout<< "Hasil: "<<hasil<<" Kelvin "<<endl;
		break;
		
	//rumus farenheit ke celcius
	case 3:
		hasil = (suhu * -32) *5/9;
		cout<< "Hasil: "<<hasil<<" Derajat Celcius "<<endl;
		break;
		
	//rumus kelvin ke celcius
	case 4:
		hasil = suhu -273.15 ;
		cout<< "Hasil: "<<hasil<<" Derajat Celcius "<<endl;
		break;
		
		default:
			cout<<" Pilihan Tidak Ditemukan/Valid "<<endl;
		break;
}

	cout<<" Apakah ingin Mengkonversi lagi (y/t)"<<endl;
	cin>>ulang;
	
	} while (ulang == 'y' || ulang == 'y');
	
	cout<<" Terima Kasih Telah menggunakan program/project saya! "<<endl;

return 0;

}
