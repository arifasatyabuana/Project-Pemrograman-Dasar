#include "dosen.h"

Dosen::Dosen(string id, string nama, string alamat, string email,
             string nip, string dept, string keahlian)
    : Person(id, nama, alamat, email), nip(nip), departemen(dept), 
      keahlian(keahlian) {}

string Dosen::getNIP() const { return nip; }
string Dosen::getDepartemen() const { return departemen; }
string Dosen::getKeahlian() const { return keahlian; }

void Dosen::setDepartemen(string d) { departemen = d; }
void Dosen::setKeahlian(string k) { keahlian = k; }

void Dosen::displayDetail() const {
    cout << "\nDETAIL DOSEN\n";
    tampilkanInfo();
    cout << "NIP: " << nip << endl;
    cout << "Departemen: " << departemen << endl;
    cout << "Keahlian: " << keahlian << endl;
}