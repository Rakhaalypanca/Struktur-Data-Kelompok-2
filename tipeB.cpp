#include "tipeB.h"

/* ---------- Membuat element ---------- */
// [RAKHA]
adrAncaman createElmAncaman(Ancaman x) {
    adrAncaman p = new ElmAncaman;
    p->info = x;
    p->next = NULL;
    return p;
}

// [TEMPAT ARDHANA: createElmAset]

// [RAKHA]
adrInsiden createElmInsiden(Insiden x, adrAncaman p, adrAset c) {
    adrInsiden r = new ElmInsiden;
    r->info = x;
    r->ancaman = p;
    r->aset = c;
    r->next = NULL;
    return r;
}

/* ---------- Insert last (a, b, c) ---------- */
// [RAKHA] a
void insertLastAncaman(ListAncaman &L, adrAncaman p) {
    if (L.first == NULL) L.first = p;
    else {
        adrAncaman q = L.first;
        while (q->next != NULL) q = q->next;
        q->next = p;
    }
}

// [TEMPAT ARDHANA: insertLastAset (b)]

// [RAKHA] c
void insertLastInsiden(ListInsiden &L, adrInsiden r) {
    if (L.first == NULL) L.first = r;
    else {
        adrInsiden q = L.first;
        while (q->next != NULL) q = q->next;
        q->next = r;
    }
}

/* ---------- Find (g, h, i) ---------- */
// [RAKHA] g
adrAncaman findAncaman(ListAncaman L, string id) {
    adrAncaman p = L.first;
    while (p != NULL && p->info.id != id) p = p->next;
    return p;
}

// [TEMPAT ARDHANA: findAset (h)]

// [TEMPAT ARDHANA: findInsiden (i)]

/* ---------- Delete (d, e, f) ---------- */
// [RAKHA] f (sekaligus dipakai oleh d dan e)
int hapusInsiden(ListInsiden &L, adrAncaman p, adrAset c) {
    int n = 0;
    adrInsiden r = L.first, prev = NULL;
    while (r != NULL) {
        adrInsiden nxt = r->next;
        if ((p == NULL || r->ancaman == p) && (c == NULL || r->aset == c)) {
            if (prev == NULL) L.first = nxt;
            else prev->next = nxt;
            delete r;
            n++;
        } else {
            prev = r;
        }
        r = nxt;
    }
    return n;
}
// [RAKHA] d
int deleteAncaman(ListAncaman &L, ListInsiden &LI, adrAncaman p) {
    int n = hapusInsiden(LI, p, NULL);
    if (L.first == p) L.first = p->next;
    else {
        adrAncaman prev = L.first;
        while (prev->next != p) prev = prev->next;
        prev->next = p->next;
    }
    delete p;
    return n;
}

// [TEMPAT ARDHANA: deleteAset (e)]

/* ---------- Show (j, k, l, + semua insiden) ---------- */
// [RAKHA] j
void showAllAncaman(ListAncaman L) {
    if (L.first == NULL) cout << "ListAncaman kosong\n";
    for (adrAncaman p = L.first; p != NULL; p = p->next)
        cout << p->info.id << " | " << p->info.nama << " | risiko " << p->info.risiko << endl;
}

// [TEMPAT ARDHANA: showAllAset (k)]

// [RAKHA] l
void showAsetOfAncaman(ListInsiden L, adrAncaman p) {
    int n = 0;
    for (adrInsiden r = L.first; r != NULL; r = r->next)
        if (r->ancaman == p) {
            cout << r->aset->info.id << " | " << r->aset->info.layanan << " | "
                 << r->info.status << " | " << r->info.jam << " jam\n";
            n++;
        }
    cout << "Jumlah aset terdampak: " << n << endl;
}

// [TEMPAT ARDHANA: showAllInsiden]

/* ---------- Input angka dengan batas ---------- */
// [TEMPAT ARDHANA: inputAngka]

/* ---------- Progress 2: m, n, o, p ---------- */
// [TEMPAT ARDHANA: showAncamanOfAset (m)]

// [RAKHA] n
void showAncamanDanAset(ListAncaman LA, ListInsiden LI) {
    if (LA.first == NULL) cout << "ListAncaman kosong\n";
    for (adrAncaman p = LA.first; p != NULL; p = p->next) {
        cout << p->info.id << " | " << p->info.nama << " | risiko " << p->info.risiko << endl;
        int n = 0;
        for (adrInsiden r = LI.first; r != NULL; r = r->next)
            if (r->ancaman == p) {
                cout << "    -> " << r->aset->info.id << " | " << r->aset->info.layanan << " | "
                     << r->info.status << " | " << r->info.jam << " jam\n";
                n++;
            }
        if (n == 0) cout << "    (belum ada aset terdampak)\n";
    }
}

// [TEMPAT ARDHANA: showAsetDanAncaman (o)]

// [RAKHA] p
int countAsetOfAncaman(ListInsiden L, adrAncaman p) {
    int n = 0;
    for (adrInsiden r = L.first; r != NULL; r = r->next)
        if (r->ancaman == p) n++;
    return n;
}

/* ---------- Progress 3: q, r, s, t ---------- */
// [TEMPAT ARDHANA: countAncamanOfAset (q)]

// [TEMPAT ARDHANA: countAsetTanpaAncaman (r)]

// [RAKHA] s
int countAncamanTanpaAset(ListAncaman LA, ListInsiden LI) {
    int n = 0;
    for (adrAncaman p = LA.first; p != NULL; p = p->next)
        if (countAsetOfAncaman(LI, p) == 0) n++;
    return n;
}

// [TEMPAT ARDHANA: gantiAsetInsiden (t1)]

// [TEMPAT ARDHANA: gantiAncamanInsiden (t2)]
