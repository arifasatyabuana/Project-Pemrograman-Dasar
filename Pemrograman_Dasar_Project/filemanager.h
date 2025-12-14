#ifndef FILEMANAGER_H
#define FILEMANAGER_H

#include <vector>
#include <string>
#include "Mahasiswa.h"
#include "Dosen.h"
#include "MataKuliah.h"
#include "KRS.h"

class FileManager {
public:
    static bool saveMahasiswa(const string& filename, const vector<Mahasiswa*>& data);
    static vector<Mahasiswa*> loadMahasiswa(const string& filename);
    
    static bool saveDosen(const string& filename, const vector<Dosen*>& data);
    static vector<Dosen*> loadDosen(const string& filename);
    
    static bool saveMataKuliah(const string& filename, const vector<MataKuliah*>& data);
    static vector<MataKuliah*> loadMataKuliah(const string& filename);
    
    static bool saveKRS(const string& filename, const vector<KRS*>& data);
    static vector<KRS*> loadKRS(const string& filename);
};

#endif