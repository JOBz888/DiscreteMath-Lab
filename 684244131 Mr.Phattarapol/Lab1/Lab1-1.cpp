#include <iomanip>
#include <iostream>

using namespace std;

char tf(bool value) {
    return value ? 'T' : 'F';
}

bool implies(bool p, bool q) {
    return !p || q;
}

int main() {
    for (const char* heading : {
             "p", "q", "!p", "!q", "AND", "OR", "XOR",
             "p->q", "p<->q", "NAND", "NOR"}) {
        cout << setw(8) << heading;
    }
    cout << '\n';

    for (bool p : {true, false}) {
        for (bool q : {true, false}) {
            for (bool value : {
                     p, q, !p, !q, p && q, p || q, p != q,
                     implies(p, q), p == q, !(p && q), !(p || q)}) {
                cout << setw(8) << tf(value);
            }
            cout << '\n';
        }
    }

    return 0;
}
