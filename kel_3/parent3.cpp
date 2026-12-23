#include "parent3.h"
#include "child3.h"

void create_list_parent3(List_parent3& L){
    L.first = nullptr;
    L.last = nullptr;
}

adr_parent3 alokasi_parent3(info_parent3 x){
    adr_parent3 p;
    p = new elm_parent3;
    create_list_child3(p->child);
    p->info = x;
    p->next = nullptr;
    p->prev = nullptr;
    return p;
}

void insert_last_parent3(List_parent3& L, adr_parent3 P){
    if (L.first == nullptr && L.last == nullptr){
        L.first = P;
        L.last = P;
    } else {
        L.last->next = P;
        P->prev = L.last;
        L.last = P;
    }
}

void delete_first_parent3(List_parent3& L, adr_parent3& P){
    if (L.first == nullptr && L.last == nullptr){
        P = nullptr;
    } else if (L.first->next == nullptr){
        P = L.first;
        L.first = nullptr;
        L.last = nullptr;
    } else {
        P = L.first;
        L.first = P->next;
        P->next = nullptr;
        L.first->prev = nullptr;
    }
}

void delete_last_parent3(List_parent3& L, adr_parent3& P){
    if (L.first == nullptr && L.last == nullptr){
        P = nullptr;
    } else if (L.first->next == nullptr){
        P = L.first;
        L.first = nullptr;
        L.last = nullptr;
    } else {
        P = L.last;
        L.last = P->prev;
        P->prev = nullptr;
        L.last->next = nullptr;
    }
}

void delete_parent3(List_parent3& L, adr_parent3& P){
    if (P != nullptr && L.first != nullptr){
        adr_child3 C;
        while (P->child.first != nullptr){
            delete_first_child3(P->child, C);
        }

        if (P == L.first){
            delete_first_parent3(L, P);
        } else if (P == L.last){
            delete_last_parent3(L, P);
        } else {
            P->prev->next = P->next;
            P->next->prev = P->prev;
            P->next = nullptr;
            P->prev = nullptr;
        }
    }
}

void print_list_parent3(List_parent3 L, bool all){
    adr_parent3 P = L.first;

    if (P == nullptr) {
        cout << "\nBelum ada rak yang terdaftar." << endl;
    } else {
        cout << "\n============================================================" << endl;
        cout << "                    DATA INVENTARIS RAK                     " << endl;
        cout << "============================================================" << endl;
        while (P != nullptr) {
            cout << "\n------------------------------------------------------------" << endl;
            cout << "ID Rak       : " << P->info.id << endl;
            cout << "Nama Rak     : " << P->info.nama << endl;
            cout << "Kategori     : " << P->info.kategori << endl;
            cout << "Jumlah Buku  : " << P->info.jumlah_buku << " / " << kapasitas << endl;
            cout << "------------------------------------------------------------" << endl;
            if (all) {
                print_list_child3(P->child);
            }
            P = P->next;
        }

        cout << "\n============================================================" << endl;
        cout << "                   AKHIR DATA INVENTARIS                    " << endl;
        cout << "============================================================" << endl;
    }
}

adr_parent3 find_element_parent3(List_parent3 L, info_parent3 x){
    adr_parent3 p = L.first;
    while (p != nullptr){
        if (p->info.id == x.id){
            return p;
        }
        p = p->next;
    }
    return nullptr;
}

void add_child3(adr_parent3& R, adr_child3 K){
    if (R != nullptr && K != nullptr) {
        insert_last_child3(R->child, K);
        R->info.jumlah_buku = R->info.jumlah_buku + 1;
    }
}

void remove_child3(adr_parent3& R, adr_child3& K){
    delete_child3(R->child, K);
    R->info.jumlah_buku = R->info.jumlah_buku - 1;
}
