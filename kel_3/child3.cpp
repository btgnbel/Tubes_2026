#include "child3.h"
#include <iostream>

using namespace std;

void create_list_child3(List_child3 &L){
    L.first = nullptr;
}

adr_child3 alokasi_child3(info_child3 x){
    adr_child3 P = new elm_child3;
    if (P != nullptr) {
        P->info = x;
        P->next = nullptr;
    }
    return P;
}

void insert_last_child3(List_child3 &L, adr_child3 P){
    if (P == nullptr) {
        return;
    }
    P->next = nullptr;
    if (L.first == nullptr) {
        L.first = P;
    } else {
        adr_child3 Q = L.first;
        while (Q->next != nullptr) {
            Q = Q->next;
        }
        Q->next = P;
    }
}

void delete_first_child3(List_child3 &L, adr_child3 &P){
    if (L.first != nullptr) {
        P = L.first;
        L.first = P->next;
        P->next = nullptr;
    } else {
        P = nullptr;
    }
}

void delete_last_child3(List_child3 &L, adr_child3 &P){
    if (L.first == nullptr) {
        P = nullptr;
    } else if (L.first->next == nullptr) {
        P = L.first;
        L.first = nullptr;
    } else {
        adr_child3 prec = L.first;
        while (prec->next->next != nullptr) {
            prec = prec->next;
        }
        P = prec->next;
        prec->next = nullptr;
    }
}

void delete_child3(List_child3 &L, adr_child3 &P){
    if (L.first == nullptr || P == nullptr) {
        P = nullptr;
        return;
    }
    if (P == L.first) {
        L.first = P->next;
        P->next = nullptr;
    } else {
        adr_child3 prec = L.first;
        while (prec->next != nullptr && prec->next != P) {
            prec = prec->next;
        }
        if (prec->next == P) {
            prec->next = P->next;
            P->next = nullptr;
        } else {
            P = nullptr;
        }
    }
}

void print_list_child3(List_child3 L, bool all){
    adr_child3 P = L.first;
    if (P == nullptr) {
        cout << "List Buku Kosong" << endl;
    } else {
        while (P != nullptr) {
            if (all) {
                cout << "ID: " << P->info.id
                     << " | Judul: " << P->info.judul
                     << " | Penulis: " << P->info.penulis
                     << " | Penerbit: " << P->info.penerbit
                     << " | Tahun: " << P->info.tahun_terbit
                     << " | Kategori: " << P->info.kategori << endl;
            } else {
                cout << "ID: " << P->info.id
                     << " | Judul: " << P->info.judul << endl;
            }
            P = P->next;
        }
    }
}

adr_child3 find_element_child3(List_child3 L, info_child3 x){
    adr_child3 P = L.first;
    while (P != nullptr) {
        if (P->info.id == x.id) {
            return P;
        }
        P = P->next;
    }
    return nullptr;
}