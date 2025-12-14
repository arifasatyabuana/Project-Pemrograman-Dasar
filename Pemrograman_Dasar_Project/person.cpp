#include "person.h"

Person::Person(string id, string nama, string alamat, string email)
    : id(id), nama(nama), alamat(alamat), email(email) {}

Person::~Person() {}

string Person::getId() const { return id; }
string Person::getNama() const { return nama; }
string Person::getAlamat() const { return alamat; }
string Person::getEmail() const { return email; }

void Person::setNama(string n) { nama = n; }
void Person::setAlamat(string a) { alamat = a; }
void Person::setEmail(string e) { email = e; }

void Person::tampilkanInfo() const {
    cout << "ID: " << id << endl;
    cout << "Nama: " << nama << endl;
    cout << "Alamat: " << alamat << endl;
    cout << "Email: " << email << endl;
}