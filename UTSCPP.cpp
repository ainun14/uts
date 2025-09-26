#include <iostream>
#include <string>
using namespace std;

int main() {
    string nama, gender;
    int absen, uts, uas;
    double tinggi, berat;
    const int kkm = 60;  
    double nilaiAkhir;
    string status;
    
    cout<< "Masukkan nama lengkap siswa: ";
    getline(cin, nama);
    cout<< "Masukkan gender (Laki-laki / Perempuan): ";
    getline(cin, gender);
    cout<< "Masukkan nomor absen: ";
    cin>> absen;
    cout<< "Masukkan tinggi badan (cm): ";
    cin>> tinggi;
    cout<< "Masukkan berat badan (kg): ";
    cin>> berat;
    cout<< "KKM yang ditetapkan : " << kkm << endl;
    cout<< "Masukkan nilai UTS (1-100): ";
    cin>> uts;
    cout<< "Masukkan nilai UAS (1-100): ";
    cin>> uas;
    
    nilaiAkhir = (0.4 * uts) + (0.6 * uas);
    if (nilaiAkhir >= kkm && uts >= 40 && uas >= 40) {
        if (nilaiAkhir <= 75) {
            status = "SELAMAT, KAMU LULUS! Tingkatin lagi ya belajarnya!";
        } else {
            status = "SELAMAT, KAMU LULUS! Pertahankan nilainya!";
        }
    } else {
        status = "MAAF, KAMU GAGAL. Semangat belajarnya, kamu bisa lebih baik lagi dari ini :)";
    }
    cout<< "\n--- HASIL PENILAIAN AKHIR ---\n";
    cout<< "Nama siswa   : " << nama << endl;
    cout<< "Gender       : " << gender << endl;
    cout<< "Nomor Absen  : " << absen << endl;
    cout<< "Tinggi Badan : " << tinggi << " cm" << endl;
    cout<< "Berat Badan  : " << berat << " kg" << endl;
    cout<< "Nilai UTS    : " << uts << endl;
    cout<< "Nilai UAS    : " << uas << endl;
    cout<< "Nilai Akhir  : " << nilaiAkhir << endl;
    cout<< "Status       : " << status << endl;
    return 0;
}
