#include "mahasiswa.h"

Mahasiswa::Mahasiswa(string id, string nama, string alamat, string email,
                     string nim, string jurusan, int angkatan)
    : Person(id, nama, alamat, email), nim(nim), jurusan(jurusan), 
      angkatan(angkatan), ipk(0.0) {}

string Mahasiswa::getNIM() const { return nim; }
string Mahasiswa::getJurusan() const { return jurusan; }
int Mahasiswa::getAngkatan() const { return angkatan; }
double Mahasiswa::getIPK() const { return ipk; }

void Mahasiswa::setJurusan(string j) { jurusan = j; }
void Mahasiswa::setAngkatan(int a) { angkatan = a; }
void Mahasiswa::setIPK(double i) { ipk = i; }

void Mahasiswa::displayDetail() const {
    cout << "\nDETAIL MAHASISWA\n";
    tampilkanInfo();
    cout << "NIM: " << nim << endl;
    cout << "Jurusan: " << jurusan << endl;
    cout << "Angkatan: " << angkatan << endl;
    cout << "IPK: " << fixed << setprecision(2) << ipk << endl;
}