#include "sistemakademik.h"
#include <iostream>

using namespace std;

void tampilkanMenu() {
    cout << "\n";
    cout << "SISTEM AKADEMIK MAHASISWA \n";
    cout << "  1.  Kelola Mahasiswa\n";
    cout << "  2.  Kelola Dosen\n";
    cout << "  3.  Kelola Mata Kuliah\n";
    cout << "  4.  Pengambilan Mata Kuliah (KRS)\n";
    cout << "  5.  Drop Mata Kuliah\n";
    cout << "  6.  Input Nilai\n";
    cout << "  7.  Lihat Transkrip Nilai\n";
    cout << "  8.  Load Data dari File\n";
    cout << "  9.  Save Data ke File\n";
    cout << "  0.  Keluar\n";
    cout << "Pilih menu: ";
}

void menuMahasiswa(SistemAkademik& sistem) {
    int pilihan;
    do {
        cout << "\n MENU MAHASISWA \n";
        cout << "1. Tambah Mahasiswa\n";
        cout << "2. Edit Mahasiswa\n";
        cout << "3. Hapus Mahasiswa\n";
        cout << "4. Tampilkan Semua Mahasiswa\n";
        cout << "0. Kembali\n";
        cout << "Pilih: ";
        cin >> pilihan;
        
        switch (pilihan) {
            case 1: sistem.tambahMahasiswa(); break;
            case 2: sistem.editMahasiswa(); break;
            case 3: sistem.hapusMahasiswa(); break;
            case 4: sistem.tampilkanSemuaMahasiswa(); break;
            case 0: break;
            default: cout << "Pilihan tidak valid!\n";
        }
    } while (pilihan != 0);
}

void menuDosen(SistemAkademik& sistem) {
    int pilihan;
    do {
        cout << "\n MENU DOSEN \n";
        cout << "1. Tambah Dosen\n";
        cout << "2. Tampilkan Semua Dosen\n";
        cout << "0. Kembali\n";
        cout << "Pilih: ";
        cin >> pilihan;
        
        switch (pilihan) {
            case 1: sistem.tambahDosen(); break;
            case 2: sistem.tampilkanSemuaDosen(); break;
            case 0: break;
            default: cout << " Pilihan tidak valid!\n";
        }
    } while (pilihan != 0);
}

void menuMataKuliah(SistemAkademik& sistem) {
    int pilihan;
    do {
        cout << "\n MENU MATA KULIAH \n";
        cout << "1. Tambah Mata Kuliah\n";
        cout << "2. Tampilkan Semua Mata Kuliah\n";
        cout << "0. Kembali\n";
        cout << "Pilih: ";
        cin >> pilihan;
        
        switch (pilihan) {
            case 1: sistem.tambahMataKuliah(); break;
            case 2: sistem.tampilkanSemuaMataKuliah(); break;
            case 0: break;
            default: cout << " Pilihan tidak valid!\n";
        }
    } while (pilihan != 0);
}

int main() {
    SistemAkademik sistem;
    int pilihan;
    
    cout << "SELAMAT DATANG DI SISTEM AKADEMIK\n";
    
    do {
        tampilkanMenu();
        cin >> pilihan;
        
        switch (pilihan) {
            case 1: menuMahasiswa(sistem); break;
            case 2: menuDosen(sistem); break;
            case 3: menuMataKuliah(sistem); break;
            case 4: sistem.ambilMataKuliah(); break;
            case 5: sistem.dropMataKuliah(); break;
            case 6: sistem.inputNilai(); break;
            case 7: sistem.lihatTranskrip(); break;
            case 8: sistem.loadData(); break;
            case 9: sistem.saveData(); break;
            case 0:
                cout << "\nBerhasil keluar dari program...\n";
                cout << "Terima kasih telah menggunakan Sistem Akademik!\n";
                break;
            default:
                cout << "\nPilihan tidak valid!\n";
        }
    } while (pilihan != 0);
    
    return 0;
}