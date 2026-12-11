#include <iostream>

using namespace std;

char tf(bool value) {
    return value ? 'T' : 'F';
}

bool implies(bool p, bool q) {
    return !p || q;
}

int main() {
    cout << "p q r | p AND q | NOT r | (p AND q) OR NOT r | NOT (p OR q)"
         << " | (p AND q)->r\n";

    for (bool p : {true, false}) {
        for (bool q : {true, false}) {
            for (bool r : {true, false}) {
                bool pAndQ = p && q;
                bool notR = !r;
                bool first = pAndQ || notR;
                bool second = !(p || q);
                bool third = implies(pAndQ, r);

                cout << tf(p) << ' ' << tf(q) << ' ' << tf(r) << " | "
                     << tf(pAndQ) << " | "
                     << tf(notR) << " | "
                     << tf(first) << " | "
                     << tf(second) << " | "
                     << tf(third) << '\n';
            }
        }
    }

    return 0;
}
