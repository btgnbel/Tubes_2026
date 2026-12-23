#include "../tipe_data.h"
#include "menu3.h"
#include "parent3.h"
#include "child3.h"


void menu_3(List_parent3 &L_p3){
    adr_parent3 P_p3;
    adr_child3 P_c3;


    info_parent3 x_p3;
    info_child3 x_c3;

    int pilihan, pilihan1;
    do{
        cout << "\n==================================================\n";
        cout << "  Contoh Menu 1-N Tanpa List RELASI \n";
        cout << "==================================================\n";
        cout << "1. Insert PARENT Baru\n";
        cout << "2. Show List PARENT\n";
        cout << "3. Search PARENT\n";
        cout << "4. Add CHILD baru ke dalam PARENT\n";
        cout << "5. Show List CHILD dalam PARENT\n";
        cout << "6. Search CHILD dalam PARENT\n";
        cout << "7. Remove CHILD dari PARENT\n";
        cout << "8. Delete PARENT\n";
        cout << "9. Print All\n";
        cout << "0. Kembali\n";
        cout << "Pilih modul: ";
        cin >> pilihan;

        switch (pilihan){
        case 1:
            cout << "1. Insert PARENT Baru\n";
            cout << "Masukkan identitas rak" << endl;
            cout << "ID Rak : ";
            cin >> x_p3.id;
            cout << "Nama Rak : ";
            cin >> x_p3.nama;
            cout << "Kategori Rak : ";
            cin >> x_p3.kategori;
            if (find_element_parent3(L_p3, x_p3) != nullptr){
                cout << "ID Rak sudah ada\n";
            } else {
                x_p3.jumlah_buku = 0;
                P_p3 = alokasi_parent3(x_p3);
                insert_last_parent3(L_p3, P_p3);
                cout << "Rak berhasil ditambahkan\n";
            }
            break;
        case 2:
            cout << "2. Show List PARENT\n";
            print_list_parent3(L_p3, false);
            break;
        case 3:
            cout << "3. Search PARENT\n";
            cout << "Masukkan ID Rak : ";
            cin >> x_p3.id;
            P_p3 = find_element_parent3(L_p3, x_p3);
            if (P_p3 == nullptr){
                cout << "Rak tidak ditemukan\n";
            } else{
                cout << "Rak ditemukan\n";
                cout << "ID Rak : " << P_p3->info.id << endl;
                cout << "Nama Rak : " << P_p3->info.nama << endl;
                cout << "Kategori Rak : " << P_p3->info.kategori << endl;
            }
            break;
        case 4:
            cout << "4. Add CHILD baru ke dalam PARENT\n";
            cout << "Masukkan ID Buku : ";
            cin >> x_c3.id;
            cout << "Masukkan judul buku : ";
            cin >> x_c3.judul;
            cout << "Masukkan penulis : ";
            cin >> x_c3.penulis;
            cout << "Masukkan penerbit : ";
            cin >> x_c3.penerbit;
            cout << "Masukkan tahun terbit : ";
            cin >> x_c3.tahun_terbit;
            cout << "Masukkan kategori buku : ";
            cin >> x_c3.kategori;

            P_p3 = L_p3.first;
            while (P_p3 != nullptr && P_p3->info.kategori != x_c3.kategori){
                P_p3 = P_p3->next;
            }
            if (P_p3 == nullptr){
                cout << "Tidak ada rak dengan kategori " << x_c3.kategori << endl;
            } else if (find_element_child3(P_p3->child, x_c3) != nullptr) {
                cout << "Buku sudah ada di rak " << P_p3->info.id << endl;
            } else if (P_p3->info.jumlah_buku >= kapasitas) {
                cout << "Rak sudah penuh, silahkan tambahkan rak baru\n";
            } else {
                P_c3 = alokasi_child3(x_c3);
                add_child3(P_p3, P_c3);
                cout << "Buku berhasil ditambahkan ke rak " << P_p3->info.id << endl;
            }
            break;
        case 5:
            cout << "5. Show List CHILD dalam PARENT\n";
            cout << "Masukkan ID Rak : ";
            cin >> x_p3.id;
            P_p3 = find_element_parent3(L_p3, x_p3);
            if (P_p3 == nullptr){
                cout << "Rak tidak ditemukan\n";
            } else {
                print_list_child3(P_p3->child);
            }
            break;
        case 6:
            cout << "6. Search CHILD dalam PARENT\n";
            cout << "Masukkan ID Rak : ";
            cin >> x_p3.id;
            P_p3 = find_element_parent3(L_p3, x_p3);
            if (P_p3 == nullptr){
                cout << "Rak tidak ditemukan\n";
            } else {
                cout << "Masukkan id buku : ";
                cin >> x_c3.id;
                P_c3 = find_element_child3(P_p3->child, x_c3);
                if (P_c3 == nullptr){
                    cout << "Buku tidak ditemukan di rak ini\n";
                } else {
                    cout << "Buku ditemukan\n";
                    cout << "ID Buku      : " << P_c3->info.id << endl;
                    cout << "Judul        : " << P_c3->info.judul << endl;
                    cout << "Penulis      : " << P_c3->info.penulis << endl;
                    cout << "Penerbit     : " << P_c3->info.penerbit << endl;
                    cout << "Tahun Terbit : " << P_c3->info.tahun_terbit << endl;
                    cout << "Kategori     : " << P_c3->info.kategori << endl;
                }
            }
            break;
        case 7:
            cout << "7. Remove CHILD dari PARENT\n";
            cout << "Masukkan ID Rak : ";
            cin >> x_p3.id;
            P_p3 = find_element_parent3(L_p3, x_p3);
            if (P_p3 == nullptr) {
                cout << "Rak tidak ditemukan\n";
            } else {
                cout << "Masukkan id buku yang akan dihapus : ";
                cin >> x_c3.id;
                P_c3 = find_element_child3(P_p3->child, x_c3);
                if (P_c3 == nullptr) {
                    cout << "Buku tidak ditemukan di rak ini\n";
                } else {
                    remove_child3(P_p3, P_c3);
                    cout << "Buku berhasil dihapus dari rak\n";
                }
            }
            break;
        case 8:
            cout << "8. Delete PARENT\n";
            cout << "Masukkan ID Rak yang akan dihapus : ";
            cin >> x_p3.id;
            P_p3 = find_element_parent3(L_p3, x_p3);
            if (P_p3 == nullptr){
                cout << "Rak tidak ditemukan\n";
            } else {
                delete_parent3(L_p3, P_p3);
                cout << "Rak berhasil dihapus\n";
            }
            break;
        case 9:
            cout << "9. Print All\n";
            print_list_parent3(L_p3, true);
            break;
        case 0:
            cout << "Kembali ke menu utama.\n";
            break;
        default:
            cout << "Pilihan tidak valid.\n";
        }
    }
    while (pilihan != 0);
}
