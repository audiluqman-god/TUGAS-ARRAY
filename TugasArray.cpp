#include <iostream>
#include <iomanip>
using namespace std;

int main(){
	int BanyakJenis;
	
	char kode[100];
	string jenis[100];
	int harga[100];
	int jumlah[100];
	int total[100];
	
	cout<< "GEROBAK FRIED CHICKEN\n";
	cout<< "____________________________\n";
	cout<< "Kode Jenis harga\n";
	cout<< " D    Dada  Rp. 2500\n";
	cout<< " P    Paha  Rp. 2000\n";
	cout<< " S    Sayap Rp. 1500\n";
	cout<< "____________________________\n";
	
	cout<< "Banyak Jenis : ";
	cin>> BanyakJenis;
	
	for(int g = 0; g < BanyakJenis; g++){
		cout<< "\nJenis Ke-"<<g+1<<endl;
		cout<< "Masukkan kode (D/P/S): ";
		cin>> kode[g];
		cout<< "Banyak beli: ";
		cin>> jumlah[g];
		
		if(kode[g] == 'D' || kode[g] == 'd'){
			jenis[g] = "Dada";
			harga[g] = 2500;
		}else if (kode[g] == 'P' || kode[g] == 'p'){
			jenis[g] = "Paha";
			harga[g] = 2000;
		}else if (kode[g] == 'S' || kode[g] == 's'){
			jenis[g] = "Sayap";
			harga[g] = 1500;
		}else {
			jenis[g] = "Tidak valid";
			harga[g] = 0;
		}
		total[g] = harga[g] * jumlah[g];
	}
	system ("cls");
	cout<< "\n\nGEROBAK FRIED CHICKEN\n";
	cout<< "______________________________________________________\n";
	cout<< setw(5) << "No"
	    << setw(12) << "Jenis"
	    << setw(12) << "Harga"
	    << setw(10) << "Beli"
	    << setw(15) << "Jumlah\n";
	cout<< "______________________________________________________\n";
	
	int totalBayar = 0;
	
	for (int m = 0; m < BanyakJenis; m++){
    	cout<< setw(5) << m+1
	    	<< setw(12) << jenis[m]
	    	<< setw(12) << harga[m]
	    	<< setw(10) << jumlah[m]
	    	<< setw(15) << total[m] << endl;
	    
	    totalBayar += total[m];
	}
	
	double pajak = totalBayar * 0.10;
	double totalAkhir = totalBayar + pajak;
	
	cout << "______________________________________________________\n";
	cout << "Jumlah Bayar : Rp. " << totalBayar << endl;
	cout << "Pajak 10%    : Rp. " << pajak << endl;
	cout << "Total Bayar  : Rp. " << totalAkhir << endl;
	
	return 0;
}
