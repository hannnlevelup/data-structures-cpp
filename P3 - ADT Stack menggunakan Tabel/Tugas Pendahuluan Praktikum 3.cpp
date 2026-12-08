#include <iostream>
#include <string>
using namespace std;

const int MAX = 100;

struct StackStr {
    int top = -1;
    string data[MAX];
    bool isEmpty() { return top == -1; }
    void push(string x) { if (top < MAX - 1) data[++top] = x; }
    string pop() { return isEmpty() ? "" : data[top--]; }
    void clear() { top = -1; }
};

struct StackChar {
    int top = -1;
    char data[MAX];
    int pos[MAX];
    bool isEmpty() { return top == -1; }
    void push(char c, int p) { if (top < MAX - 1) { top++; data[top] = c; pos[top] = p; } }
    void pop() { if (!isEmpty()) top--; }
    char peek() { return isEmpty() ? '\0' : data[top]; }
};

bool cocok(char buka, char tutup) {
    return (buka == '(' && tutup == ')') ||
           (buka == '[' && tutup == ']') ||
           (buka == '{' && tutup == '}');
}

void cekKurung(string teks) {
    StackChar s;
    for (int i = 0; i < (int)teks.length(); i++) {
        char c = teks[i];
        if (c == '(' || c == '[' || c == '{') {
            s.push(c, i);
        } else if (c == ')' || c == ']' || c == '}') {
            if (s.isEmpty() || !cocok(s.peek(), c)) {
                cout << "Tidak seimbang! Kesalahan pertama pada indeks ke-" << i << " ('" << c << "')\n";
                return;
            }
            s.pop();
        }
    }
    if (!s.isEmpty()) {
        cout << "Tidak seimbang! Kurung buka '" << s.peek() << "' pada indeks ke-" << s.pos[s.top] << " tidak ditutup.\n";
    } else {
        cout << "Kurung seimbang.\n";
    }
}

int main() {
    StackStr undoStack, redoStack;
    string teks = "", input;
    int pil;

    do {
        cout << "\nTeks saat ini: \"" << teks << "\"\n";
        cout << "1.Ketik 2.Hapus(1 kar) 3.Undo 4.Redo 5.Cek Kurung 0.Keluar\nPilih: ";
        cin >> pil;

        if (pil == 1) {
            cout << "Ketik kata/karakter: "; cin >> ws; getline(cin, input);
            undoStack.push(teks);
            redoStack.clear();
            teks += input;
        } else if (pil == 2) {
            if (!teks.empty()) {
                undoStack.push(teks);
                redoStack.clear();
                teks.pop_back();
            }
        } else if (pil == 3) {
            if (!undoStack.isEmpty()) {
                redoStack.push(teks);
                teks = undoStack.pop();
            } else cout << "Tidak ada yang bisa di-undo.\n";
        } else if (pil == 4) {
            if (!redoStack.isEmpty()) {
                undoStack.push(teks);
                teks = redoStack.pop();
            } else cout << "Tidak ada yang bisa di-redo.\n";
        } else if (pil == 5) {
            cekKurung(teks);
        }
    } while (pil != 0);

    return 0;
}