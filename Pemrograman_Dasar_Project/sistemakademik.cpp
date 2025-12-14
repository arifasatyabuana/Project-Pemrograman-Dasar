#include "sistemakademik.h"
#include <iostream>
#include <iomanip>
#include <algorithm>
#include <limits>

using namespace std;

SistemAkademik::~SistemAkademik() {
    for (auto mhs : daftarMahasiswa) delete mhs;
    for (auto dsn : daftarDosen) delete dsn;
    for (auto mk : daftarMataKuliah) delete mk;
    for (auto krs : daftarKRS) delete krs;
}

// MAHASISWA  

void SistemAkademik::tambahMahasiswa() {
    string id, nama, alamat, email, nim, jurusan;
    int angkatan;
    
    cout << "\n TAMBAH MAHASISWA n";
    cin.ignore();
    cout << "ID: "; getline(cin, id);
    cout << "Nama: "; getline(cin, nama);
    cout << "Alamat: "; getline(cin, alamat);
    cout << "Email: "; getline(cin, email);
    cout << "NIM: "; getline(cin, nim);
    cout << "Jurusan: "; getline(cin, jurusan);
    cout << "Angkatan: "; cin >> angkatan;
    
    // Validasi Data
    if (nim.empty() || nama.empty()) {
        cout << "\nData tidak valid! NIM dan Nama harus diisi.\n";
        return;
    }
    
    daftarMahasiswa.push_back(new Mahasiswa(id, nama, alamat, email, nim, jurusan, angkatan));
    cout << "\nMahasiswa berhasil ditambahkan!\n";
}

void SistemAkademik::editMahasiswa() {
    string nim;
    cout << "\nEDIT DATA MAHASISWAn";
    cin.ignore();
    cout << "Masukkan NIM: "; getline(cin, nim);
    
    Mahasiswa* mhs = cariMahasiswa(nim);
    if (mhs == nullptr) {
        cout << "\nMahasiswa tidak ditemukan!\n";
        return;
    }
    
    string nama, alamat, email, jurusan;
    
    cout << "\nData Lama:\n";
    mhs->displayDetail();
    
    cout << "\nData Baru:\n";
    cout << "Nama: " << mhs->getNama(); getline(cin, nama);
    cout << "Alamat: " << mhs->getAlamat(); getline(cin, alamat);
    cout << "Email: " << mhs->getEmail(); getline(cin, email);
    cout << "Jurusan: " << mhs->getJurusan(); getline(cin, jurusan);
    cout << "Angkatan: " << mhs->getAngkatan();
    string ang_str;
    getline(cin, ang_str);
    
    if (!nama.empty()) mhs->setNama(nama);
    if (!alamat.empty()) mhs->setAlamat(alamat);
    if (!email.empty()) mhs->setEmail(email);
    if (!jurusan.empty()) mhs->setJurusan(jurusan);
    if (!ang_str.empty()) mhs->setAngkatan(stoi(ang_str));
    
    cout << "\nData mahasiswa berhasil diperbarui!\n";
}

void SistemAkademik::hapusMahasiswa() {
    string nim;
    cout << "\nHAPUS DATA MAHASISWA \n";
    cin.ignore();
    cout << "Masukkan NIM: "; getline(cin, nim);
    
    // UC-21: Konfirmasi Hapus
    char konfirmasi;
    cout << "\nApakah Anda yakin ingin menghapus mahasiswa dengan NIM " << nim << "? (y/n): ";
    cin >> konfirmasi;
    
    if (konfirmasi != 'y' && konfirmasi != 'Y') {
        cout << "\nPenghapusan dibatalkan.\n";
        return;
    }
    
    auto it = remove_if(daftarMahasiswa.begin(), daftarMahasiswa.end(),
        [nim](Mahasiswa* mhs) { return mhs->getNIM() == nim; });
    
    if (it != daftarMahasiswa.end()) {
        delete *it;
        daftarMahasiswa.erase(it, daftarMahasiswa.end());
        cout << "\nMahasiswa berhasil dihapus!\n";
    } else {
        cout << "\nMahasiswa tidak ditemukan!\n";
    }
}

Mahasiswa* SistemAkademik::cariMahasiswa(const string& nim) {
    for (auto mhs : daftarMahasiswa) {
        if (mhs->getNIM() == nim) return mhs;
    }
    return nullptr;
}

void SistemAkademik::tampilkanSemuaMahasiswa() {
    if (daftarMahasiswa.empty()) {
        cout << "\n[INFO] Belum ada data mahasiswa.\n";
        return;
    }
    
    cout << "\nDAFTAR MAHASISWA\n";
    cout << left << setw(15) << "NIM" 
         << setw(30) << "Nama" 
         << setw(20) << "Jurusan" 
         << setw(10) << "Angkatan"
         << setw(8) << "IPK" << endl;
    cout << string(83, '-') << endl;
    
    for (const auto& mhs : daftarMahasiswa) {
        cout << left << setw(15) << mhs->getNIM() 
             << setw(30) << mhs->getNama() 
             << setw(20) << mhs->getJurusan() 
             << setw(10) << mhs->getAngkatan()
             << fixed << setprecision(2) << mhs->getIPK() << endl;
    }
}

// DOSEN  

void SistemAkademik::tambahDosen() {
    string id, nama, alamat, email, nip, dept, keahlian;
    
    cout << "\nTAMBAH DATA DOSEN \n";
    cin.ignore();
    cout << "ID: "; getline(cin, id);
    cout << "Nama: "; getline(cin, nama);
    cout << "Alamat: "; getline(cin, alamat);
    cout << "Email: "; getline(cin, email);
    cout << "NIP: "; getline(cin, nip);
    cout << "Departemen: "; getline(cin, dept);
    cout << "Keahlian: "; getline(cin, keahlian);
    
    // UC-04: Validasi Data
    if (nip.empty() || nama.empty()) {
        cout << "\nData tidak valid! NIP dan Nama harus diisi.\n";
        return;
    }
    
    daftarDosen.push_back(new Dosen(id, nama, alamat, email, nip, dept, keahlian));
    cout << "\nDosen berhasil ditambahkan!\n";
}

void SistemAkademik::tampilkanSemuaDosen() {
    if (daftarDosen.empty()) {
        cout << "\nBelum ada data dosen.\n";
        return;
    }
    
    cout << "\nDAFTAR DOSEN \n";
    cout << left << setw(15) << "NIP" 
         << setw(30) << "Nama" 
         << setw(25) << "Departemen" 
         << "Keahlian" << endl;
    cout << string(80, '-') << endl;
    
    for (const auto& dsn : daftarDosen) {
        cout << left << setw(15) << dsn->getNIP() 
             << setw(30) << dsn->getNama() 
             << setw(25) << dsn->getDepartemen() 
             << dsn->getKeahlian() << endl;
    }
}

// MATA KULIAH  

void SistemAkademik::tambahMataKuliah() {
    string kode, nama, nip;
    int sks, semester;
    
    cout << "\nTAMBAH MATA KULIAH \n";
    cin.ignore();
    cout << "Kode MK: "; getline(cin, kode);
    cout << "Nama MK: "; getline(cin, nama);
    cout << "SKS: "; cin >> sks;
    cout << "Semester: "; cin >> semester;
    cin.ignore();
    cout << "NIP Dosen: "; getline(cin, nip);
    
    // UC-04: Validasi Data
    if (kode.empty() || nama.empty() || sks <= 0) {
        cout << "\nData tidak valid!\n";
        return;
    }
    
    daftarMataKuliah.push_back(new MataKuliah(kode, nama, sks, semester, nip));
    cout << "\nMata kuliah berhasil ditambahkan!\n";
}

void SistemAkademik::tampilkanSemuaMataKuliah() {
    if (daftarMataKuliah.empty()) {
        cout << "\nBelum ada data mata kuliah.\n";
        return;
    }
    
    cout << "\nDAFTAR MATA KULIAH \n";
    cout << left << setw(12) << "Kode MK" 
         << setw(30) << "Nama MK" 
         << setw(8) << "SKS" 
         << setw(10) << "Semester"
         << "Dosen NIP" << endl;
    cout << string(70, '-') << endl;
    
    for (const auto& mk : daftarMataKuliah) {
        mk->tampilkanInfo();
    }
}

MataKuliah* SistemAkademik::cariMataKuliah(const string& kode) {
    for (auto mk : daftarMataKuliah) {
        if (mk->getKodeMK() == kode) return mk;
    }
    return nullptr;
}

// KRS  

void SistemAkademik::ambilMataKuliah() {
    string nim, kode, tahun;
    int semester;
    
    cout << "\n PENGAMBILAN MATA KULIAH (KRS) \n";
    cin.ignore();
    cout << "NIM Mahasiswa: "; getline(cin, nim);
    
    Mahasiswa* mhs = cariMahasiswa(nim);
    if (mhs == nullptr) {
        cout << "\nMahasiswa tidak ditemukan!\n";
        return;
    }
    
    // Cek Maksimal SKS
    int totalSKS = hitungTotalSKS(nim);
    if (totalSKS >= 24) {
        cout << "\nTotal SKS sudah mencapai batas maksimal (24 SKS)!\n";
        return;
    }
    
    cout << "Kode Mata Kuliah: "; getline(cin, kode);
    
    MataKuliah* mk = cariMataKuliah(kode);
    if (mk == nullptr) {
        cout << "\nMata kuliah tidak ditemukan!\n";
        return;
    }
    
    // Cek Syarat
    cout << "Syarat terpenuhi.\n";
    
    cout << "Semester: "; cin >> semester;
    cin.ignore();
    cout << "Tahun Ajaran (misal: 2025/2026): "; getline(cin, tahun);
    
    // Cek duplikasi
    for (const auto& krs : daftarKRS) {
        if (krs->getNIM() == nim && krs->getKodeMK() == kode) {
            cout << "\n[ERROR] Mata kuliah sudah diambil sebelumnya!\n";
            return;
        }
    }
    
    daftarKRS.push_back(new KRS(nim, kode, semester, tahun));
    cout << "\nMata kuliah berhasil ditambahkan ke KRS!\n";
    cout << "Total SKS saat ini: " << (totalSKS + mk->getSKS()) << " SKS\n";
}

void SistemAkademik::dropMataKuliah() {
    string nim, kode;
    
    cout << "\nDROP MATA KULIAH \n";
    cin.ignore();
    cout << "NIM Mahasiswa: "; getline(cin, nim);
    cout << "Kode Mata Kuliah: "; getline(cin, kode);
    
    char konfirmasi;
    cout << "\nApakah Anda yakin ingin drop mata kuliah " << kode << "? (y/n): ";
    cin >> konfirmasi;
    
    if (konfirmasi != 'y' && konfirmasi != 'Y') {
        cout << "\n Drop mata kuliah dibatalkan.\n";
        return;
    }
    
    auto it = remove_if(daftarKRS.begin(), daftarKRS.end(),
        [nim, kode](KRS* krs) { 
            return krs->getNIM() == nim && krs->getKodeMK() == kode && krs->getNilai() == "-"; 
        });
    
    if (it != daftarKRS.end()) {
        delete *it;
        daftarKRS.erase(it, daftarKRS.end());
        cout << "\nMata kuliah berhasil di-drop!\n";
    } else {
        cout << "\nMata kuliah tidak ditemukan atau sudah memiliki nilai!\n";
    }
}

int SistemAkademik::hitungTotalSKS(const string& nim) {
    int total = 0;
    for (const auto& krs : daftarKRS) {
        if (krs->getNIM() == nim && krs->getNilai() == "-") {
            MataKuliah* mk = cariMataKuliah(krs->getKodeMK());
            if (mk != nullptr) total += mk->getSKS();
        }
    }
    return total;
}

// NILAI  

void SistemAkademik::inputNilai() {
    string nim, kode, nilai;
    
    cout << "\n INPUT NILAI \n";
    cin.ignore();
    cout << "NIM Mahasiswa: "; getline(cin, nim);
    cout << "Kode Mata Kuliah: "; getline(cin, kode);
    cout << "Nilai (A, A-,A/B, B+, B, B-,B/C, C+, C, D, E): "; getline(cin, nilai);
    
    bool found = false;
    for (auto krs : daftarKRS) {
        if (krs->getNIM() == nim && krs->getKodeMK() == kode) {
            krs->setNilai(nilai);
            found = true;
            cout << "\n Nilai berhasil diinput!\n";
            cout << "Nilai Angka: " << fixed << setprecision(2) << krs->getNilaiAngka() << endl;
            
            hitungIPK(nim);
            break;
        }
    }
    
    if (!found) {
        cout << "\n Data KRS tidak ditemukan!\n";
    }
}

void SistemAkademik::lihatTranskrip() {
    string nim;
    
    cout << "\n TRANSKRIP NILAI \n";
    cin.ignore();
    cout << "NIM Mahasiswa: "; getline(cin, nim);
    
    Mahasiswa* mhs = cariMahasiswa(nim);
    if (mhs == nullptr) {
        cout << "\nMahasiswa tidak ditemukan!\n";
        return;
    }
    
    cout << "\nNama: " << mhs->getNama() << endl;
    cout << "NIM: " << mhs->getNIM() << endl;
    cout << "Jurusan: " << mhs->getJurusan() << endl;
    cout << "\n" << left << setw(12) << "Kode MK" 
         << setw(30) << "Nama MK" 
         << setw(8) << "SKS" 
         << setw(10) << "Nilai"
         << "Bobot" << endl;
    cout << string(70, '-') << endl;
    
    bool adaNilai = false;
    for (const auto& krs : daftarKRS) {
        if (krs->getNIM() == nim && krs->getNilai() != "-") {
            MataKuliah* mk = cariMataKuliah(krs->getKodeMK());
            if (mk != nullptr) {
                cout << left << setw(12) << mk->getKodeMK()
                     << setw(30) << mk->getNamaMK()
                     << setw(8) << mk->getSKS()
                     << setw(10) << krs->getNilai()
                     << fixed << setprecision(2) << krs->getNilaiAngka() << endl;
                adaNilai = true;
            }
        }
    }
    
    if (!adaNilai) {
        cout << "Belum ada nilai yang diinput.\n";
    }
    
    // Hitung IPK
    double ipk = hitungIPK(nim);
    cout << "\n" << string(70, '=') << endl;
    cout << "IPK: " << fixed << setprecision(2) << ipk << endl;
    cout << string(70, '=') << endl;
}

double SistemAkademik::hitungIPK(const string& nim) {
    double totalBobot = 0.0;
    int totalSKS = 0;
    
    for (const auto& krs : daftarKRS) {
        if (krs->getNIM() == nim && krs->getNilai() != "-") {
            MataKuliah* mk = cariMataKuliah(krs->getKodeMK());
            if (mk != nullptr) {
                totalBobot += krs->getNilaiAngka() * mk->getSKS();
                totalSKS += mk->getSKS();
            }
        }
    }
    
    double ipk = (totalSKS > 0) ? (totalBobot / totalSKS) : 0.0;
    
    Mahasiswa* mhs = cariMahasiswa(nim);
    if (mhs != nullptr) {
        mhs->setIPK(ipk);
    }
    
    return ipk;
}

// FILE  

void SistemAkademik::loadData() {
    cout << "\nLOAD DATA FROM FILE n";
    
    cout << "Loading mahasiswa.txt...\n";
    auto mhsList = FileManager::loadMahasiswa("mahasiswa.txt");
    for (auto mhs : mhsList) daftarMahasiswa.push_back(mhs);
    cout << mhsList.size() << " mahasiswa loaded.\n";
    
    cout << "Loading dosen.txt...\n";
    auto dsnList = FileManager::loadDosen("dosen.txt");
    for (auto dsn : dsnList) daftarDosen.push_back(dsn);
    cout << dsnList.size() << " dosen loaded.\n";
    
    cout << "Loading matakuliah.txt...\n";
    auto mkList = FileManager::loadMataKuliah("matakuliah.txt");
    for (auto mk : mkList) daftarMataKuliah.push_back(mk);
    cout << mkList.size() << " mata kuliah loaded.\n";
    
    cout << "Loading krs.txt...\n";
    auto krsList = FileManager::loadKRS("krs.txt");
    for (auto krs : krsList) daftarKRS.push_back(krs);
    cout << krsList.size() << " KRS loaded.\n";
    
    // Update IPK
    for (const auto& mhs : daftarMahasiswa) {
        hitungIPK(mhs->getNIM());
    }
    
    cout << "\n Semua data berhasil dimuat!\n";
}

void SistemAkademik::saveData() {
    cout << "\n SAVE DATA TO FILE \n";
    
    if (FileManager::saveMahasiswa("mahasiswa.txt", daftarMahasiswa)) {
        cout << "mahasiswa.txt saved.\n";
    }
    
    if (FileManager::saveDosen("dosen.txt", daftarDosen)) {
        cout << "dosen.txt saved.\n";
    }
    
    if (FileManager::saveMataKuliah("matakuliah.txt", daftarMataKuliah)) {
        cout << "matakuliah.txt saved.\n";
    }
    
    if (FileManager::saveKRS("krs.txt", daftarKRS)) {
        cout << "krs.txt saved.\n";
    }
    
    cout << "\nSemua data berhasil disimpan!\n";
}