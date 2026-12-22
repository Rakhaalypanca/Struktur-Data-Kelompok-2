#include "tipeB.h"

/* ---------- Main ---------- */
int main() {
    ListAncaman LA; ListAset LS; ListInsiden LI;
    LA.first = NULL; LS.first = NULL; LI.first = NULL;

    int pilih;
    string ida, ids;
    adrAncaman p;
    adrAset c;
    Ancaman a;
    Aset s;
    Insiden i;

    do {
        cout << "\n===== MLL TIPE B: INSIDEN KEAMANAN SIBER =====\n"
             << " 1. Tambah ancaman        2. Tambah aset        3. Tambah insiden\n"
             << " 4. Hapus ancaman         5. Hapus aset         6. Hapus insiden\n"
             << " 7. Cari ancaman          8. Cari aset          9. Cari relasi\n"
             << "10. Tampil semua ancaman 11. Tampil semua aset 12. Tampil aset dari ancaman\n"
             << "13. Tampil semua insiden 14. Isi data contoh    15. Ancaman dari aset (m)\n"
             << "16. Ancaman + Aset (n)   17. Aset + Ancaman (o) 18. Hitung Aset Ancaman\n"
             << "19. Hitung ancaman aset (q) 20. Aset tanpa ancaman (r)\n"
             << "21. Ancaman tanpa aset (s)  22. Edit relasi (t)\n"
             << " 0. Keluar\n";
        pilih = inputAngka("Pilih: ", 0, 22);

        if (pilih == 1) {
            cout << "ID ancaman: "; cin >> a.id;
            if (findAncaman(LA, a.id) != NULL) cout << "Gagal: ID sudah ada\n";
            else {
                cout << "Nama ancaman: "; cin >> a.nama;
                a.risiko = inputAngka("Risiko (1-10): ", 1, 10);
                insertLastAncaman(LA, createElmAncaman(a));
                cout << "Berhasil\n";
            }
        }

        // [TEMPAT ARDHANA: else if (pilih == 2)]

        else if (pilih == 3) {
            cout << "ID ancaman: "; cin >> ida; p = findAncaman(LA, ida);
            cout << "ID aset: ";    cin >> ids; c = findAset(LS, ids);
            if (p == NULL || c == NULL) cout << "Gagal: ancaman atau aset tidak ditemukan\n";
            else if (findInsiden(LI, p, c) != NULL) cout << "Gagal: relasi sudah ada\n";
            else {
                cout << "Status (Open/InProgress/Mitigated): "; cin >> i.status;
                cout << "Waktu penanganan (jam): "; cin >> i.jam;
                if (cin.fail()) { cin.clear(); cin.ignore(1000, '\n'); i.jam = 0; }
                insertLastInsiden(LI, createElmInsiden(i, p, c));
                cout << "Berhasil\n";
            }
        } else if (pilih == 4) {
            cout << "ID ancaman: "; cin >> ida; p = findAncaman(LA, ida);
            if (p == NULL) cout << "Gagal: ancaman tidak ditemukan\n";
            else cout << "Berhasil, " << deleteAncaman(LA, LI, p) << " insiden ikut dihapus\n";
        }

        // [TEMPAT ARDHANA: else if (pilih == 5)]

        else if (pilih == 6) {
            cout << "ID ancaman: "; cin >> ida; p = findAncaman(LA, ida);
            cout << "ID aset: ";    cin >> ids; c = findAset(LS, ids);
            if (p == NULL || c == NULL) cout << "Gagal: ancaman atau aset tidak ditemukan\n";
            else if (hapusInsiden(LI, p, c) == 0) cout << "Gagal: relasi tidak ada\n";
            else cout << "Berhasil, ancaman dan aset tetap ada\n";
        } else if (pilih == 7) {
            cout << "ID ancaman: "; cin >> ida; p = findAncaman(LA, ida);
            if (p == NULL) cout << "Tidak ditemukan\n";
            else cout << p->info.id << " | " << p->info.nama << " | risiko " << p->info.risiko << endl;
        }

        // [TEMPAT ARDHANA: else if (pilih == 8)]
        // [TEMPAT ARDHANA: else if (pilih == 9)]

        else if (pilih == 10) {
            showAllAncaman(LA);
        }

        // [TEMPAT ARDHANA: else if (pilih == 11)]

        else if (pilih == 12) {
            cout << "ID ancaman: "; cin >> ida; p = findAncaman(LA, ida);
            if (p == NULL) cout << "Ancaman tidak ditemukan\n";
            else showAsetOfAncaman(LI, p);
        }

        // [TEMPAT ARDHANA: else if (pilih == 13)]
        // [TEMPAT ARDHANA: else if (pilih == 14)]
        // [TEMPAT ARDHANA: else if (pilih == 15)]

        else if (pilih == 16) {
            showAncamanDanAset(LA, LI);
        }

        // [TEMPAT ARDHANA: else if (pilih == 17)]

        else if (pilih == 18) {
            cout << "ID ancaman: "; cin >> ida; p = findAncaman(LA, ida);
            if (p == NULL) cout << "Ancaman tidak ditemukan\n";
            else cout << "Jumlah aset terdampak: " << countAsetOfAncaman(LI, p) << endl;
        }

        // [TEMPAT ARDHANA: else if (pilih == 19)]
        // [TEMPAT ARDHANA: else if (pilih == 20)]

        else if (pilih == 21) {
            cout << "Jumlah ancaman tanpa aset terdampak: " << countAncamanTanpaAset(LA, LI) << endl;
        }

        // [TEMPAT ARDHANA: else if (pilih == 22)]

    } while (pilih != 0);

    cout << "Program selesai\n";
    return 0;
}
