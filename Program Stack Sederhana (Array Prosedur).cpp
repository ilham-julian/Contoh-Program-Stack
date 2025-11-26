#include <iostream>
using namespace std;

string stackArr[5];
int top = -1;

// 1. PUSH
void push(string value) {
    if (top == 4) {
        cout << "Stack penuh!\n";
        return;
    }
    top++;
    stackArr[top] = value;
}

// 2. POP
void pop() {
    if (top == -1) {
        cout << "Stack kosong!\n";
        return;
    }
    cout << "Menghapus: " << stackArr[top] << endl;
    top--;
}

// 3. DISPLAY
void display() {
    cout << "Isi Stack: ";
    for (int i = 0; i <= top; i++) {
        cout << stackArr[i] << " ";
    }
    cout << endl;
}

int main() {
    push("A");
    push("B");
    push("C");

    display();

    pop();
    display();

    pop();
    pop();
    pop(); // menguji pop saat kosong

    return 0;
}