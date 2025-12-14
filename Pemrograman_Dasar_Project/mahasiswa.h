#ifndef MAHASISWA_H
#define MAHASISWA_H

#include "Person.h"
#include <iomanip>

class Mahasiswa : public Person {
private:
    string nim;
    string jurusan;
    int angkatan;
    double ipk;

public:
    Mahasiswa(string id = "", string nama = "", string alamat = "", string email = "",
              string nim = "", string jurusan = "", int angkatan = 0);
    
    string getNIM() const;
    string getJurusan() const;
    int getAngkatan() const;
    double getIPK() const;
    
    void setJurusan(string j);
    void setAngkatan(int a);
    void setIPK(double i);
    
    void displayDetail() const override;
};

#endif