#include <iostream>

using namespace std;

int main() {
    bool equivalent = true;

    cout << "p q | !(p && q) | !p || !q | Equal\n";
    cout << boolalpha;

    for (bool p : {true, false}) {
        for (bool q : {true, false}) {
            bool lhs = !(p && q);
            bool rhs = !p || !q;
            bool equal = lhs == rhs;

            cout << p << ' ' << q << " | "
                 << lhs << " | "
                 << rhs << " | "
                 << equal << '\n';

            equivalent = equivalent && equal;
        }
    }

    cout << "Equivalent: " << equivalent << '\n';
    return 0;
}
