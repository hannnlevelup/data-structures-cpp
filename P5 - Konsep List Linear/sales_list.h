#ifndef SALES_LIST_H_INCLUDED
#define SALES_LIST_H_INCLUDED

#include <iostream>
using namespace std;

typedef struct ElmList *address;
struct ElmList {
    int info;
    address next;
};

struct LinkList {
    address first;
};

void createList(LinkList &L);
address createElm(int isi);
void insertLast(LinkList &L, address p);
void view(LinkList L);

LinkList gabungTerurut(LinkList &L1, LinkList &L2);
void hapusDuplikat(LinkList &L);
void balikList(LinkList &L);
address cariTengah(LinkList L);

#endif