#ifndef MATAKULIAH_H
#define MATAKULIAH_H

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class MataKuliah {
private:
    string kodeMK;
    string namaMK;
    int sks;
    int semester;
    string dosenNIP;

public:
    MataKuliah(string kode = "", string nama = "", int sks = 0, int sem = 0, string nip = "");
    
    string getKodeMK() const;
    string getNamaMK() const;
    int getSKS() const;
    int getSemester() const;
    string getDosenNIP() const;
    
    void setNamaMK(string n);
    void setSKS(int s);
    void setSemester(int s);
    void setDosenNIP(string nip);
    
    void tampilkanInfo() const;
};

#endif
