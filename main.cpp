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

        // >>> TEMPEL BLOK IF / ELSE IF RAKHA & ARDHANA DI SINI <<<

    } while (pilih != 0);

    cout << "Program selesai\n";
    return 0;
}
