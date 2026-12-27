#ifndef KASIR_H_INCLUDED
#define KASIR_H_INCLUDED

#include <iostream>
#include <string>
using namespace std;

typedef string infotypeParent;
typedef string infotypeChild;

typedef struct elmChild *addressChild;
typedef struct elmParent *addressParent;

struct elmChild {
    infotypeChild idTransaksi;
    string tanggal;
    double totalBelanja;
    addressChild next;
};

struct elmParent {
    infotypeParent idKasir;
    string namaKasir;
    string shift;
    addressParent next;
    addressChild firstChild;
};

struct List {
    addressParent first;
};

void createList(List &L);

addressParent createParent(string id, string nama, string shift);
void insertParent(List &L, addressParent P);
void deleteParent(List &L, string id);
addressParent findParent(List L, string id);
void printParent(List L);

addressChild createChild(string id, string tanggal, double total);
void insertChild(addressParent P, addressChild C);
void deleteChild(addressParent P, string id);
addressChild findChild(addressParent P, string id);

void printAll(List L);
void printChild(addressParent P);

#endif // KASIR_H_INCLUDED
