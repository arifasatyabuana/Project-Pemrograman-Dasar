#ifndef KRS_H
#define KRS_H

#include <string>
using namespace std;

class KRS {
private:
    string nim;
    string kodeMK;
    int semester;
    string tahunAjaran;
    string nilai;
    double nilaiAngka;
    
    double konversiNilai() const;

public:
    KRS(string nim = "", string kode = "", int sem = 0, string tahun = "");
    
    string getNIM() const;
    string getKodeMK() const;
    int getSemester() const;
    string getTahunAjaran() const;
    string getNilai() const;
    double getNilaiAngka() const;
    
    void setNilai(string n);
};

#endif