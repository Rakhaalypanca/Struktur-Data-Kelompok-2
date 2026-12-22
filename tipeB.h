#ifndef TIPEB_H
#define TIPEB_H

#include <iostream>
#include <string>
using namespace std;

// MLL Tipe B: Parent = Ancaman, Child = Aset, Relasi = Insiden
// Catatan input: ketik tanpa spasi (contoh: SQL_Injection)

/* ---------- Tipe data ---------- */
// [RAKHA]
struct Ancaman { string id, nama; int risiko; };

// [TEMPAT ARDHANA: struct Aset]

// [RAKHA]
struct Insiden { string status; float jam; };

typedef struct ElmAncaman *adrAncaman;

// [TEMPAT ARDHANA: typedef struct ElmAset *adrAset;]

typedef struct ElmInsiden *adrInsiden;

// [RAKHA]
struct ElmAncaman { Ancaman info; adrAncaman next; };

// [TEMPAT ARDHANA: struct ElmAset]

// [RAKHA]
struct ElmInsiden {
    Insiden info;
    adrAncaman ancaman;   // pointer ke parent
    adrAset aset;         // pointer ke child
    adrInsiden next;
};

struct ListAncaman { adrAncaman first; };

// [TEMPAT ARDHANA: struct ListAset]

struct ListInsiden { adrInsiden first; };

/* ---------- Deklarasi fungsi ---------- */
// Membuat element
adrAncaman createElmAncaman(Ancaman x);                           // [RAKHA]

// [TEMPAT ARDHANA: adrAset createElmAset(Aset x);]

adrInsiden createElmInsiden(Insiden x, adrAncaman p, adrAset c);  // [RAKHA]

// Insert last (a, b, c)
void insertLastAncaman(ListAncaman &L, adrAncaman p);             // [RAKHA] a

// [TEMPAT ARDHANA: void insertLastAset(ListAset &L, adrAset c); // b]

void insertLastInsiden(ListInsiden &L, adrInsiden r);             // [RAKHA] c

// Find (g, h, i)
adrAncaman findAncaman(ListAncaman L, string id);                 // [RAKHA] g

// [TEMPAT ARDHANA: adrAset findAset(ListAset L, string id); // h]
// [TEMPAT ARDHANA: adrInsiden findInsiden(ListInsiden L, adrAncaman p, adrAset c); // i]

// Delete (d, e, f)
int hapusInsiden(ListInsiden &L, adrAncaman p, adrAset c);        // [RAKHA] f
int deleteAncaman(ListAncaman &L, ListInsiden &LI, adrAncaman p); // [RAKHA] d

// [TEMPAT ARDHANA: int deleteAset(ListAset &L, ListInsiden &LI, adrAset c); // e]

// Show (j, k, l) dan bantuan
void showAllAncaman(ListAncaman L);                               // [RAKHA] j

// [TEMPAT ARDHANA: void showAllAset(ListAset L); // k]

void showAsetOfAncaman(ListInsiden L, adrAncaman p);              // [RAKHA] l

// [TEMPAT ARDHANA: void showAllInsiden(ListInsiden L);]
// [TEMPAT ARDHANA: int inputAngka(string pesan, int min, int max);]

// Progress 2: show (m, n, o) dan count (p)
// [TEMPAT ARDHANA: void showAncamanOfAset(ListInsiden L, adrAset c); // m]

void showAncamanDanAset(ListAncaman LA, ListInsiden LI);          // [RAKHA] n

// [TEMPAT ARDHANA: void showAsetDanAncaman(ListAset LS, ListInsiden LI); // o]

int countAsetOfAncaman(ListInsiden L, adrAncaman p);              // [RAKHA] p

// Progress 3: q, r, s, t
// [TEMPAT ARDHANA: int countAncamanOfAset(ListInsiden L, adrAset c); // q]
// [TEMPAT ARDHANA: int countAsetTanpaAncaman(ListAset LS, ListInsiden LI); // r]

int countAncamanTanpaAset(ListAncaman LA, ListInsiden LI);        // [RAKHA] s

// [TEMPAT ARDHANA: int gantiAsetInsiden(ListInsiden &L, adrAncaman p, adrAset cLama, adrAset cBaru); // t1]
// [TEMPAT ARDHANA: int gantiAncamanInsiden(ListInsiden &L, adrAncaman pLama, adrAncaman pBaru, adrAset c); // t2]

#endif
