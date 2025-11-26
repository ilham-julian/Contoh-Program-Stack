#include <iostream>
using namespace std;

class MyStack {
private:
    int top;
    int size;
    string *data;

public:
    MyStack(int s) {
        size = s;
        data = new string[size];
        top = -1;
    }

    bool isFull() {
        return top == size - 1;
    }

    bool isEmpty() {
        return top == -1;
    }

    void push(string value) {
        if (isFull()) {
            cout << "Stack penuh! Tidak bisa push.\n";
            return;
        }
        data[++top] = value;
    }

    string pop() {
        if (isEmpty()) {
            cout << "Stack kosong! Tidak bisa pop.\n";
            return "";
        }
        return data[top--];
    }

    string peek() {
        if (isEmpty()) return "";
        return data[top];
    }

    void display() {
        cout << "Isi stack: ";
        for (int i = 0; i <= top; i++) {
            cout << data[i] << " ";
        }
        cout << endl;
    }
};

int main() {

    MyStack st(5);

    st.push("Data 1");
    st.push("Data 2");
    st.push("Data 3");

    st.display();

    cout << "Pop: " << st.pop() << endl;
    st.display();

    cout << "Peek: " << st.peek() << endl;

    return 0;
}