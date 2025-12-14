#ifndef DOSEN_H
#define DOSEN_H

#include "Person.h"

class Dosen : public Person {
private:
    string nip;
    string departemen;
    string keahlian;

public:
    Dosen(string id = "", string nama = "", string alamat = "", string email = "",
          string nip = "", string dept = "", string keahlian = "");
    
    string getNIP() const;
    string getDepartemen() const;
    string getKeahlian() const;
    
    void setDepartemen(string d);
    void setKeahlian(string k);
    
    void displayDetail() const override;
};

#endif