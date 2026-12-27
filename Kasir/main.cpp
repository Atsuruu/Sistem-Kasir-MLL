#include <iostream>
#include "Kasir.h"

int main() {
    List L;
    createList(L);

    insertParent(L, createParent("K001", "Andi", "Pagi"));
    insertParent(L, createParent("K002", "Budi", "Siang"));
    insertParent(L, createParent("K003", "Citra", "Malam"));

    addressParent P;

    P = findParent(L, "K001");
    insertChild(P, createChild("T001", "27-12-2026", 50000));
    insertChild(P, createChild("T002", "27-12-2026", 75000));

    P = findParent(L, "K002");
    insertChild(P, createChild("T003", "27-12-2026", 100000));
    insertChild(P, createChild("T004", "27-12-2026", 25000));

    P = findParent(L, "K003");
    insertChild(P, createChild("T005", "27-12-2026", 150000));

    int pilihan;
    string id, nama, shift, tanggal;
    double total;

    do {
        cout << "\n========== MENU SISTEM KASIR ==========\n";
        cout << "1. Tambah Kasir\n";
        cout << "2. Hapus Kasir\n";
        cout << "3. Cari Kasir\n";
        cout << "4. Tampilkan Semua Kasir\n";
        cout << "5. Tambah Transaksi\n";
        cout << "6. Hapus Transaksi\n";
        cout << "7. Cari Transaksi\n";
        cout << "8. Tampilkan Transaksi Kasir\n";
        cout << "9. Tampilkan Semua Data\n";
        cout << "0. Keluar\n";
        cout << "Pilihan: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                cout << "ID Kasir: ";
                cin >> id;
                cout << "Nama Kasir: ";
                cin >> nama;
                cout << "Shift: ";
                cin >> shift;

                if (findParent(L, id) != nullptr) {
                    cout << "ID kasir sudah digunakan.\n";
                } else {
                    insertParent(L, createParent(id, nama, shift));
                    cout << "Kasir berhasil ditambahkan.\n";
                }
                break;

            case 2:
                cout << "ID Kasir: ";
                cin >> id;
                deleteParent(L, id);
                break;

            case 3:
                cout << "ID Kasir: ";
                cin >> id;

                P = findParent(L, id);

                if (P != nullptr) {
                    cout << "Nama: " << P->namaKasir << endl;
                    cout << "Shift: " << P->shift << endl;
                } else {
                    cout << "Kasir tidak ditemukan.\n";
                }
                break;

            case 4:
                printParent(L);
                break;

            case 5:
                cout << "ID Kasir: ";
                cin >> id;

                P = findParent(L, id);

                if (P == nullptr) {
                    cout << "Kasir tidak ditemukan.\n";
                    break;
                }

                cout << "ID Transaksi: ";
                cin >> id;
                cout << "Tanggal: ";
                cin >> tanggal;
                cout << "Total Belanja: ";
                cin >> total;

                if (findChild(P, id) != nullptr) {
                    cout << "ID transaksi sudah digunakan pada kasir ini.\n";
                } else {
                    insertChild(P, createChild(id, tanggal, total));
                    cout << "Transaksi berhasil ditambahkan.\n";
                }
                break;

            case 6:
                cout << "ID Kasir: ";
                cin >> id;

                P = findParent(L, id);

                if (P == nullptr) {
                    cout << "Kasir tidak ditemukan.\n";
                    break;
                }

                cout << "ID Transaksi: ";
                cin >> id;
                deleteChild(P, id);
                break;

            case 7:
                cout << "ID Kasir: ";
                cin >> id;

                P = findParent(L, id);

                if (P == nullptr) {
                    cout << "Kasir tidak ditemukan.\n";
                    break;
                }

                cout << "ID Transaksi: ";
                cin >> id;

                {
                    addressChild C = findChild(P, id);

                    if (C != nullptr) {
                        cout << "Tanggal: " << C->tanggal << endl;
                        cout << "Total: Rp" << C->totalBelanja << endl;
                    } else {
                        cout << "Transaksi tidak ditemukan.\n";
                    }
                }
                break;

            case 8:
                cout << "ID Kasir: ";
                cin >> id;

                P = findParent(L, id);
                printChild(P);
                break;

            case 9:
                printAll(L);
                break;

            case 0:
                cout << "Program selesai.\n";
                break;

            default:
                cout << "Pilihan tidak valid.\n";
        }

    } while (pilihan != 0);

    while (L.first != nullptr) {
        deleteParent(L, L.first->idKasir);
    }

    return 0;
}
