#include "krs.h"

KRS::KRS(string nim, string kode, int sem, string tahun)
    : nim(nim), kodeMK(kode), semester(sem), tahunAjaran(tahun), 
      nilai("-"), nilaiAngka(0.0) {}

string KRS::getNIM() const { return nim; }
string KRS::getKodeMK() const { return kodeMK; }
int KRS::getSemester() const { return semester; }
string KRS::getTahunAjaran() const { return tahunAjaran; }
string KRS::getNilai() const { return nilai; }
double KRS::getNilaiAngka() const { return nilaiAngka; }

void KRS::setNilai(string n) {
    nilai = n;
    nilaiAngka = konversiNilai();
}

double KRS::konversiNilai() const {
    if (nilai == "A") return 4.0;
    else if (nilai == "A-") return 3.75;
    else if (nilai == "A/B") return 3.5;
    else if (nilai == "B+") return 3.25;
    else if (nilai == "B") return 3.0;
    else if (nilai == "B-") return 2.75;
    else if (nilai == "B/C") return 2.5;
    else if (nilai == "C+") return 2.25;
    else if (nilai == "C") return 2.0;
    else if (nilai == "D") return 1.0;
    else if (nilai == "E") return 0.0;
    else return 0.0;
}