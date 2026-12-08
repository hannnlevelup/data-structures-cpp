#ifndef BANK_QUEUE_H_INCLUDED
#define BANK_QUEUE_H_INCLUDED

#include <iostream>
#include <string>
using namespace std;

const int MAX_QUEUE = 20;

struct Nasabah {
    string nama;
    bool prioritas;
    int menitDatang;
    int dilewati;
};

struct BankQueue {
    Nasabah ar[MAX_QUEUE];
    int head, tail;
    int ditolak, totalTunggu, terlayani;
};

void createEmpty(BankQueue &q);
bool isEmpty(BankQueue q);
bool isFull(BankQueue q);
void enQueue(BankQueue &q, string nama, bool prioritas, int menit);
void deQueueLoket(BankQueue &q, int menitSekarang);
void viewQueue(BankQueue q);

#endif