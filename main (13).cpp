#include <iostream>
#include <string>
using namespace std;

int main() {
    int Obat;
    cout << "Masukan jumlah obat: ";
    cin >> Obat;
    cin.ignore();
    
    string data [Obat][3];
    
    for (int i= 0; i < Obat; i++) {
        cout << "\nObat ke-" << i + 1 << endl;
        cout << "Nama obat: ";
        getline(cin, data[i][0]);
        cout << "Stok   :";
        getline (cin, data[i][1]);
        cout << "Harga  :";
        getline(cin, data[i][2]);
    }
        cout << "\n=================================================" << endl;
        cout << "Nama Obat\tStok\tHarga" << endl;
        cout << "===================================================" << endl;
        
        for (int i = 0;i < Obat; i++) {
            cout << data[i][0] << "\t" << data [i][1] << "\t" << data [i][2] << endl;
            
        }
        
        return 0;
    
}