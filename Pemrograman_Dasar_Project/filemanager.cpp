#include "filemanager.h"
#include <fstream>
#include <sstream>

// Save Mahasiswa
bool FileManager::saveMahasiswa(const string& filename, const vector<Mahasiswa*>& data) {
    ofstream file(filename);
    if (!file.is_open()) return false;
    
    for (const auto& mhs : data) {
        file << mhs->getId() << "|" 
             << mhs->getNama() << "|" 
             << mhs->getAlamat() << "|" 
             << mhs->getEmail() << "|"
             << mhs->getNIM() << "|" 
             << mhs->getJurusan() << "|" 
             << mhs->getAngkatan() << "|"
             << mhs->getIPK() << endl;
    }
    file.close();
    return true;
}

// Load Mahasiswa
vector<Mahasiswa*> FileManager::loadMahasiswa(const string& filename) {
    vector<Mahasiswa*> data;
    ifstream file(filename);
    if (!file.is_open()) return data;
    
    string line;
    while (getline(file, line)) {
        stringstream ss(line);
        string id, nama, alamat, email, nim, jurusan;
        int angkatan;
        double ipk;
        
        getline(ss, id, '|');
        getline(ss, nama, '|');
        getline(ss, alamat, '|');
        getline(ss, email, '|');
        getline(ss, nim, '|');
        getline(ss, jurusan, '|');
        ss >> angkatan;
        ss.ignore();
        ss >> ipk;
        
        Mahasiswa* mhs = new Mahasiswa(id, nama, alamat, email, nim, jurusan, angkatan);
        mhs->setIPK(ipk);
        data.push_back(mhs);
    }
    file.close();
    return data;
}

// Save Dosen
bool FileManager::saveDosen(const string& filename, const vector<Dosen*>& data) {
    ofstream file(filename);
    if (!file.is_open()) return false;
    
    for (const auto& dsn : data) {
        file << dsn->getId() << "|" 
             << dsn->getNama() << "|" 
             << dsn->getAlamat() << "|" 
             << dsn->getEmail() << "|"
             << dsn->getNIP() << "|" 
             << dsn->getDepartemen() << "|" 
             << dsn->getKeahlian() << endl;
    }
    file.close();
    return true;
}

// Load Dosen
vector<Dosen*> FileManager::loadDosen(const string& filename) {
    vector<Dosen*> data;
    ifstream file(filename);
    if (!file.is_open()) return data;
    
    string line;
    while (getline(file, line)) {
        stringstream ss(line);
        string id, nama, alamat, email, nip, dept, keahlian;
        
        getline(ss, id, '|');
        getline(ss, nama, '|');
        getline(ss, alamat, '|');
        getline(ss, email, '|');
        getline(ss, nip, '|');
        getline(ss, dept, '|');
        getline(ss, keahlian);
        
        data.push_back(new Dosen(id, nama, alamat, email, nip, dept, keahlian));
    }
    file.close();
    return data;
}

// Save Mata Kuliah
bool FileManager::saveMataKuliah(const string& filename, const vector<MataKuliah*>& data) {
    ofstream file(filename);
    if (!file.is_open()) return false;
    
    for (const auto& mk : data) {
        file << mk->getKodeMK() << "|" 
             << mk->getNamaMK() << "|" 
             << mk->getSKS() << "|" 
             << mk->getSemester() << "|"
             << mk->getDosenNIP() << endl;
    }
    file.close();
    return true;
}

// Load Mata Kuliah
vector<MataKuliah*> FileManager::loadMataKuliah(const string& filename) {
    vector<MataKuliah*> data;
    ifstream file(filename);
    if (!file.is_open()) return data;
    
    string line;
    while (getline(file, line)) {
        stringstream ss(line);
        string kode, nama, nip;
        int sks, semester;
        
        getline(ss, kode, '|');
        getline(ss, nama, '|');
        ss >> sks;
        ss.ignore();
        ss >> semester;
        ss.ignore();
        getline(ss, nip);
        
        data.push_back(new MataKuliah(kode, nama, sks, semester, nip));
    }
    file.close();
    return data;
}

// Save KRS
bool FileManager::saveKRS(const string& filename, const vector<KRS*>& data) {
    ofstream file(filename);
    if (!file.is_open()) return false;
    
    for (const auto& krs : data) {
        file << krs->getNIM() << "|" 
             << krs->getKodeMK() << "|" 
             << krs->getSemester() << "|" 
             << krs->getTahunAjaran() << "|"
             << krs->getNilai() << endl;
    }
    file.close();
    return true;
}

// Load KRS
vector<KRS*> FileManager::loadKRS(const string& filename) {
    vector<KRS*> data;
    ifstream file(filename);
    if (!file.is_open()) return data;
    
    string line;
    while (getline(file, line)) {
        stringstream ss(line);
        string nim, kode, tahun, nilai;
        int semester;
        
        getline(ss, nim, '|');
        getline(ss, kode, '|');
        ss >> semester;
        ss.ignore();
        getline(ss, tahun, '|');
        getline(ss, nilai);
        
        KRS* krs = new KRS(nim, kode, semester, tahun);
        if (nilai != "-") krs->setNilai(nilai);
        data.push_back(krs);
    }
    file.close();
    return data;
}