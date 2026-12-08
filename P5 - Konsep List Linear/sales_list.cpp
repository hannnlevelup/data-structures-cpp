#include "sales_list.h"

void createList(LinkList &L) {
    L.first = NULL;
}

address createElm(int isi) {
    address p = new ElmList;
    p->info = isi;
    p->next = NULL;
    return p;
}

void insertLast(LinkList &L, address p) {
    if (L.first == NULL) {
        L.first = p;
    } else {
        address q = L.first;
        while (q->next != NULL) q = q->next;
        q->next = p;
    }
}

void view(LinkList L) {
    if (L.first == NULL) { cout << "kosong\n"; return; }
    address p = L.first;
    while (p != NULL) {
        cout << p->info << (p->next ? " -> " : "\n");
        p = p->next;
    }
}

LinkList gabungTerurut(LinkList &L1, LinkList &L2) {
    LinkList hasil;
    createList(hasil);
    address p1 = L1.first, p2 = L2.first, tail = NULL;

    while (p1 != NULL && p2 != NULL) {
        address pilih;
        if (p1->info <= p2->info) {
            pilih = p1; p1 = p1->next;
        } else {
            pilih = p2; p2 = p2->next;
        }
        pilih->next = NULL;
        if (hasil.first == NULL) { hasil.first = tail = pilih; }
        else { tail->next = pilih; tail = pilih; }
    }
    address sisa = (p1 != NULL) ? p1 : p2;
    if (hasil.first == NULL) hasil.first = sisa;
    else tail->next = sisa;

    L1.first = NULL;
    L2.first = NULL;
    return hasil;
}

void hapusDuplikat(LinkList &L) {
    address p = L.first;
    while (p != NULL && p->next != NULL) {
        if (p->info == p->next->info) {
            address temp = p->next;
            p->next = temp->next;
            delete temp;
        } else {
            p = p->next;
        }
    }
}

void balikList(LinkList &L) {
    address prev = NULL, curr = L.first, nextNode = NULL;
    while (curr != NULL) {
        nextNode = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextNode;
    }
    L.first = prev;
}

address cariTengah(LinkList L) {
    if (L.first == NULL) return NULL;
    address slow = L.first, fast = L.first;
    while (fast->next != NULL && fast->next->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}