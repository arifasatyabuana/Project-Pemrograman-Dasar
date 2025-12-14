#ifndef SISTEMAKADEMIK_H
#define SISTEMAKADEMIK_H

#include <vector>
#include "mahasiswa.h"
#include "dosen.h"
#include "matakuliah.h"
#include "krs.h"
#include "filemanager.h"

class SistemAkademik {
private:
    vector<Mahasiswa*> daftarMahasiswa;
    vector<Dosen*> daftarDosen;
    vector<MataKuliah*> daftarMataKuliah;
    vector<KRS*> daftarKRS;

public:
    ~SistemAkademik();
    
    // Mahasiswa operations
    void tambahMahasiswa();
    void editMahasiswa();
    void hapusMahasiswa();
    Mahasiswa* cariMahasiswa(const string& nim);
    void tampilkanSemuaMahasiswa();
    
    // Dosen operations
    void tambahDosen();
    void tampilkanSemuaDosen();
    
    // Mata Kuliah operations
    void tambahMataKuliah();
    void tampilkanSemuaMataKuliah();
    MataKuliah* cariMataKuliah(const string& kode);
    
    // KRS operations
    void ambilMataKuliah();
    void dropMataKuliah();
    int hitungTotalSKS(const string& nim);
    
    // Nilai operations
    void inputNilai();
    void lihatTranskrip();
    double hitungIPK(const string& nim);
    
    // File operations
    void loadData();
    void saveData();
};

#endif
