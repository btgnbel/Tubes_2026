#include "../tipe_data.h"
#include "menu3.h"
#include "parent3.h"
#include "child3.h"


void menu_3(List_parent3 &L_p3) {

    adr_parent3 P_p3;
    adr_child3 P_c3;


    info_parent3 x_p3;
    info_child3 x_c3;

    int pilihan, pilihan1;
    do {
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

        switch (pilihan) {
        case 1:
         cout << "1. Insert PARENT Baru\n";
         cout << "Masukkan identitas rak" << endl;
         cout << "ID Rak : ";
         cin >> x_p3.ID;
         cout << "Nama Rak : ";
         cin >> x_p3.nama;
         cout << "Kategori Rak : ";
         cin >> x_p3.kategori;
         P = alokasi_parent3(x_p3);
         insert_last_parent3(L, P);

        case 2:
        cout << "2. Show List PARENT\n";
            break;
        case 3:
        cout << "3. Search PARENT\n";
        cout << "Masukan ID Rak : ";
        cin >> x_p3.ID;
        P_p3 = find_element_parent3(L, x_p3);

        case 4:
        cout << "4. Add CHILD baru ke dalam PARENT\n";
        cout << "Masukkan judul buku : ";
        cin >> x_c3.judul;
        cout << "Masukkan kategori buku : ";
        cin >> x_c3.kategori;
        P_p3 = find_element_parent3(L, x)
        case 5:
        cout << "5. Show List CHILD dalam PARENT\n";
            break;
        case 6:
        cout << "6. Search CHILD dalam PARENT\n";
            break;
        case 7:
        cout << "7. Remove CHILD dari PARENT\n";
            break;
        case 8:
        cout << "8. Delete PARENT\n";
        cout << "Masukkan ID Rak yang akan dihapus : "
        cin >> x_p3.ID;
        P_p3 = find_element_parent3(L, x_p3.ID);
        if (P_p3 == nullptr){
            cout << "Rak tidak ditemukan";
        } else {
            delete_parent3(L, P_p3);
        }
        case 9:
        cout << "9. Print All\n";
            break;
        case 0:
            cout << "Kembali ke menu utama.\n";
            break;
        default:
            cout << "Pilihan tidak valid.\n";
        }
    } while (pilihan != 0);
}
