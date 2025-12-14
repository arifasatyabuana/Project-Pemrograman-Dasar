#ifndef PERSON_H
#define PERSON_H

#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string id;
    string nama;
    string alamat;
    string email;

public:
    Person(string id = "", string nama = "", string alamat = "", string email = "");
    virtual ~Person();
    
    string getId() const;
    string getNama() const;
    string getAlamat() const;
    string getEmail() const;
    
    void setNama(string n);
    void setAlamat(string a);
    void setEmail(string e);
    
    virtual void tampilkanInfo() const;
    virtual void displayDetail() const = 0;
};

#endif