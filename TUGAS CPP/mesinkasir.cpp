#include <iostream>
using namespace std;

int main() {


//mesin kasir//

int bebekcarok = 20000;
int mienyemek = 15000;
int pecelgurami = 10000;
int ayambakar = 25000;
int menu, bayar, jumlahpesanan, subtotal, total, kembalian;
string nama; 

cout << "==============================" << endl;
cout << "        Restoran layang       " << endl;
cout << " Makanan Enak, Gaada yg gaena " << endl;
cout << "==============================" << endl;
cout << "Menu: " << endl;
cout << "[1] Bebek Carok  \tRp. 20.000" << endl;
cout << "[2] Mie Nyemek   \tRp. 15.000" << endl;
cout << "[3] Pecel Gurami \tRp. 10.000" << endl;
cout << "[4] Ayam Bakar   \tRp. 25.000" << endl;
cout << "==============================" << endl << endl;
cout << "========= Data Pemesanan =======" << endl;
cout << "Nama Pemesan                          :    "; cin >> nama;
cout << "Pesanan  (Tulis dalam angka/nomor)    :    "; cin >> menu;
cout << "Jumlah Pesanan                        :    "; cin >> jumlahpesanan;

	if (menu==1){
	subtotal = bebekcarok*jumlahpesanan;
	
} else if (menu==2) {
	subtotal = mienyemek*jumlahpesanan;
} else if (menu==3) {
	subtotal = pecelgurami*jumlahpesanan;
} else if (menu==4) {
	subtotal = ayambakar*jumlahpesanan;
} else {
	cout << ">> Error: Menu tidak ditemukan !" << endl;
}

cout << "Total Bayar                           :Rp. " << subtotal << endl;
cout << "Jumlah Bayar                          :    "; cin >> bayar;
cout << "==============================" << endl;
cout << "==============================" << endl << endl;

if (menu==1){
	total=jumlahpesanan * bebekcarok;
	kembalian=bayar - total;
	
} else if (menu==2) {
	total=jumlahpesanan * mienyemek;
	kembalian=bayar - total;
} else if (menu==3) {
	total=jumlahpesanan * pecelgurami;
	kembalian=bayar - total;
} else if (menu==4) {
	total=jumlahpesanan * ayambakar;
	kembalian=bayar - total;
} else {
	cout << ">> Error: Menu tidak ditemukan !" << endl;
}

cout << "========Nota Pembayaran=======" << endl;
cout << "Nama Pemesanan   : "<< nama << endl;
cout << "Jumlah Pemesanan : "<< jumlahpesanan << endl;
cout << "Total Bayar      : Rp. " << total << endl;
cout << "Jumlah Bayar     : Rp. " << bayar << endl;
cout << "Kembalian        : Rp. " << kembalian << endl;
cout << "==============================" << endl << endl;

	return 0;
}
