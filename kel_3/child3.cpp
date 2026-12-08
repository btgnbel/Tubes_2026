#include "child3.h"

void create_list_child3(List_child3 &L){
  L.first = NULL;
}
adr_child3 alokasi_child3(info_child3 x){
  adr_child3 P = new elm_child3;
  if(P != NULL){
    P->info = x;
    P->next = NULL;
  }
  return P;
}
void insert_last_child3(List_child3 &L, adr_child3 P){
  if(L.first == NULL){
    L.first = P;
  }else{
    adr_child3 Q = L.first;
    while(Q->next != NULL){
      Q = Q->next;
    }
    Q->next = P;
  }
}

void delete_first_child3(List_child3 &L, adr_child3 &P){
  if(L.first != NULL){
    P = L.first;
    L.first = P->next;
    P->next = NULL;
  }
}
void delete_last_child3(List_child3 &L, adr_child3 &P);
void delete_child3(List_child3 &L, adr_child3 &P);
void print_list_child3(List_child3 L, bool all);
adr_child3 find_element_child3(List_child3 L, info_child3 x);