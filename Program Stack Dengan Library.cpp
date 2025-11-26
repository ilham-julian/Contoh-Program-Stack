#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<string> st;

    // PUSH
    st.push("Data 1");
    st.push("Data 2");
    st.push("Data 3");

    cout << "Ukuran stack: " << st.size() << endl;

    // POP
    cout << "Elemen yang di-pop: " << st.top() << endl;
    st.pop();

    // TOP
    cout << "Elemen paling atas sekarang: " << st.top() << endl;

    // CEK KOSONG
    cout << "Apakah stack kosong? " << (st.empty() ? "Ya" : "Tidak") << endl;

    return 0;
}