#include <iostream>
#include <iomanip>
#include <limits>
#include <string>
using namespace std;

void jenis(){
	cout << "Masukkan Jumlah Jenis Barang: "; }

int main(){

	jenis();
	
	long long item, jumlah[100], harga[100], total[100], uang, diskon = 0, sum = 0;
	string namabarang[100];

	if (!(cin >> item) || item < 1 || item > 100) return 1;

	
	for(int a = 0; a < item; a++){
		cout << endl;
		cout << "Barang ke-" << (a + 1) << endl;
		
		cout << "Nama Barang	: ";
		cin >> namabarang[a];
		
		cout << "Jumlah		: ";
		if (!(cin >> jumlah[a]) || jumlah[a] <= 0) return 1;
		
		cout << "Harga		: ";
		if (!(cin >> harga[a]) || harga[a] < 0 ||
            harga[a] > (numeric_limits<long long>::max() - sum) / jumlah[a]) return 1;
		
		total[a] = jumlah[a] * harga[a];
		sum = sum + total[a];
		}
		
	cout << endl;
	cout << endl;
		
	cout << "            TOSERBA PUKU PUKU PAW" << endl;
	cout << "                 KELOMPOK 13" << endl;
	cout << "            JL. MAGIC SHOP NO. 127" << endl;
	cout << "-------------------------------------------" << endl;
	cout << "-------------------------------------------";
	cout << endl;
	cout << endl;
	cout << "No     Barang    Jumlah     Harga     Total" << endl;
	for(int b = 0; b < item; b++){
		cout << (b + 1) << setw(12) << namabarang[b] << setw(8) << jumlah[b] << setw(12) << harga[b] << setw(10) << total[b] << endl; }
		
	
	if(sum >= 100000 && sum < 200000){
		diskon = sum / 2; }
	else if(sum >= 200000){
		diskon = (sum / 100) * 15 + (sum % 100) * 15 / 100; }
	
	
	cout << endl;
	cout << "-------------------------------------------" << endl;
	cout << "-------------------------------------------" << endl;
		
	cout << "Total Harga	: Rp " << sum << endl;
	cout << "Potongan	: Rp " << diskon << endl;
	cout << "Total Belanja 	: Rp " << sum - diskon << endl;
	cout << "Bayar		: Rp ";
	if (!(cin >> uang) || uang < sum - diskon) {
        cerr << "Pembayaran tidak valid atau kurang.\n";
        return 1;
    }
	cout << "Kembali		: Rp " << (uang - (sum - diskon)) << endl;
	
	cout << endl;
	cout << "-------------------------------------------" << endl;
	cout << "Terima Kasih Selamat Berbelanja Kembali" << endl;
	cout << "-------------------------------------------" << endl;
	
	
	
	return 0;
}
