#include "mataKuliah.h"

MataKuliah::MataKuliah(string kode, string nama, int sks, int sem, string nip)
    : kodeMK(kode), namaMK(nama), sks(sks), semester(sem), dosenNIP(nip) {}

string MataKuliah::getKodeMK() const { return kodeMK; }
string MataKuliah::getNamaMK() const { return namaMK; }
int MataKuliah::getSKS() const { return sks; }
int MataKuliah::getSemester() const { return semester; }
string MataKuliah::getDosenNIP() const { return dosenNIP; }

void MataKuliah::setNamaMK(string n) { namaMK = n; }
void MataKuliah::setSKS(int s) { sks = s; }
void MataKuliah::setSemester(int s) { semester = s; }
void MataKuliah::setDosenNIP(string nip) { dosenNIP = nip; }

void MataKuliah::tampilkanInfo() const {
    cout << left << setw(12) << kodeMK 
         << setw(30) << namaMK 
         << setw(8) << sks 
         << setw(10) << semester 
         << dosenNIP << endl;
}