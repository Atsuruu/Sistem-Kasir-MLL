#include "Kasir.h"

void createList(List &L) {
    L.first = nullptr;
}

addressParent createParent(string id, string nama, string shift) {
    addressParent P = new elmParent;

    P->idKasir = id;
    P->namaKasir = nama;
    P->shift = shift;
    P->next = nullptr;
    P->firstChild = nullptr;

    return P;
}

void insertParent(List &L, addressParent P) {
    if (L.first == nullptr) {
        L.first = P;
    } else {
        addressParent Q = L.first;

        while (Q->next != nullptr) {
            Q = Q->next;
        }

        Q->next = P;
    }
}

addressParent findParent(List L, string id) {
    addressParent P = L.first;

    while (P != nullptr) {
        if (P->idKasir == id) {
            return P;
        }

        P = P->next;
    }

    return nullptr;
}

void deleteParent(List &L, string id) {
    addressParent P = L.first;
    addressParent prec = nullptr;

    while (P != nullptr && P->idKasir != id) {
        prec = P;
        P = P->next;
    }

    if (P == nullptr) {
        cout << "Kasir tidak ditemukan.\n";
        return;
    }

    if (prec == nullptr) {
        L.first = P->next;
    } else {
        prec->next = P->next;
    }

    addressChild C = P->firstChild;

    while (C != nullptr) {
        addressChild temp = C;
        C = C->next;
        delete temp;
    }

    delete P;

    cout << "Data kasir berhasil dihapus.\n";
}

void printParent(List L) {
    addressParent P = L.first;

    cout << "\n=== DATA KASIR ===\n";

    if (P == nullptr) {
        cout << "Belum ada data kasir.\n";
        return;
    }

    while (P != nullptr) {
        cout << "ID Kasir   : " << P->idKasir << endl;
        cout << "Nama       : " << P->namaKasir << endl;
        cout << "Shift      : " << P->shift << endl;
        cout << "----------------------\n";

        P = P->next;
    }
}

addressChild createChild(string id, string tanggal, double total) {
    addressChild C = new elmChild;

    C->idTransaksi = id;
    C->tanggal = tanggal;
    C->totalBelanja = total;
    C->next = nullptr;

    return C;
}

void insertChild(addressParent P, addressChild C) {
    if (P == nullptr) {
        cout << "Kasir tidak ditemukan.\n";
        delete C;
        return;
    }

    if (P->firstChild == nullptr) {
        P->firstChild = C;
    } else {
        addressChild Q = P->firstChild;

        while (Q->next != nullptr) {
            Q = Q->next;
        }

        Q->next = C;
    }
}

addressChild findChild(addressParent P, string id) {
    if (P == nullptr) {
        return nullptr;
    }

    addressChild C = P->firstChild;

    while (C != nullptr) {
        if (C->idTransaksi == id) {
            return C;
        }

        C = C->next;
    }

    return nullptr;
}

void deleteChild(addressParent P, string id) {
    if (P == nullptr) {
        cout << "Kasir tidak ditemukan.\n";
        return;
    }

    addressChild C = P->firstChild;
    addressChild prec = nullptr;

    while (C != nullptr && C->idTransaksi != id) {
        prec = C;
        C = C->next;
    }

    if (C == nullptr) {
        cout << "Transaksi tidak ditemukan.\n";
        return;
    }

    if (prec == nullptr) {
        P->firstChild = C->next;
    } else {
        prec->next = C->next;
    }

    delete C;

    cout << "Transaksi berhasil dihapus.\n";
}

void printChild(addressParent P) {
    if (P == nullptr) {
        cout << "Kasir tidak ditemukan.\n";
        return;
    }

    addressChild C = P->firstChild;

    cout << "\nTransaksi Kasir: " << P->namaKasir << endl;

    if (C == nullptr) {
        cout << "Belum ada transaksi.\n";
        return;
    }

    while (C != nullptr) {
        cout << "ID Transaksi : " << C->idTransaksi << endl;
        cout << "Tanggal      : " << C->tanggal << endl;
        cout << "Total        : Rp" << C->totalBelanja << endl;
        cout << "----------------------\n";

        C = C->next;
    }
}

void printAll(List L) {
    addressParent P = L.first;

    cout << "\n========== DATA SISTEM KASIR ==========\n";

    if (P == nullptr) {
        cout << "Belum ada data kasir.\n";
        return;
    }

    while (P != nullptr) {
        cout << "\nID Kasir : " << P->idKasir << endl;
        cout << "Nama     : " << P->namaKasir << endl;
        cout << "Shift    : " << P->shift << endl;

        printChild(P);

        P = P->next;
    }
}

