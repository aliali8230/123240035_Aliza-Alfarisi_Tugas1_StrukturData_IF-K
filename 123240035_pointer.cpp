#include <iostream>
using namespace std;

struct data {
    int id;
    string general;
    string soldierType;
    int soldierQty;
};

int jmlBatalyon = 0;
data Batalyon[100];
string soldie[] = {"Infantry", "Kavaleri", "Archer"};

int cekGen(string nama) {
    for (int i = 0; i < jmlBatalyon; i++) {
        if (Batalyon[i].general == nama) {
            return i;
        }
    }
    return -1;
}

bool cekTipe(string tipe) {
    for (int i = 0; i < 3; i++) {
        if (soldie[i] == tipe) {
            return true;
        }
    }
    return false;
}

void addBatalyon() {
    string nama, tipe;
    int jumlah;

    cout << "Input General Name : "; 
    cin.ignore();
    getline(cin, nama);

    if (cekGen(nama) != -1) {
        cout << "General sudah terdaftar!\n";
        return;
    }

    cout << "Input Soldier Type : ";
    getline(cin, tipe);


    if (!cekTipe(tipe)) {
        cout << "Tipe pasukan tidak valid!\n";
        return;
    }

    cout << "Input Soldier Qty : "; 
    cin >> jumlah;
    if (jumlah < 1) {
        cout << "Jumlah pasukan minimal 1!\n";
        return;
    }

    Batalyon[jmlBatalyon].id = jmlBatalyon + 1;
    Batalyon[jmlBatalyon].general = nama;
    Batalyon[jmlBatalyon].soldierType = tipe;
    Batalyon[jmlBatalyon].soldierQty = jumlah;
    jmlBatalyon++;

}

void tampilBatalyon() {
    if (jmlBatalyon == 0) {
        cout << "Belum ada batalyon\n";
        return;
    }

    cout << "=== Daftar Seluruh Batalyon ===\n";
    for (int i = 0; i < jmlBatalyon; i++) {
        data* ptr = Batalyon;
        cout << "ID             : " << ptr[i].id << endl;
        cout << "Nama General   : " << ptr[i].general << endl;
        cout << "Tipe Pasukan   : " << ptr[i].soldierType << endl;
        cout << "Jumlah Pasukan : " << ptr[i].soldierQty << endl;
        cout << "-----------------------------\n";
    }
}

int main() {
    char menu, pilih;

    do {
        cout << "=== Daftar Menu ===\n";
        cout << "1. Tambah Batalyon\n";
        cout << "2. Tampilkan Data Batalyon\n";
        cout << "3. Keluar\n";
        cout << "Pilih menu : "; 
        cin >> menu;

        switch (menu) {
        case '1':
            addBatalyon(); 
            break;

        case '2':
            tampilBatalyon();
            break;
        
        case '3':
            cout << "Keluar dari program...\n";
            return 0;

        default:
            cout << "Menu tidak valid!\n";
            break;
        }

        cout << "\nApakah anda ingin kembali ke menu? (Y/N): ";
        cin >> pilih;

    } while (pilih == 'y' || pilih == 'Y');

    return 0;
}
