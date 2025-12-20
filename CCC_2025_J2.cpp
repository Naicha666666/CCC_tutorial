#include <iostream>
using namespace std;

int main() {
    int d, e;
    cin >> d >> e;
    // Process each of the E events
    for (int i = 0; i < e; ++i) {
        char op;
        int q;
        cin >> op >> q;
        // Update the inventory based on the operation
        if (op == '+') {
            d += q;
        } else if (op == '-') {
            d -= q;
        }
    }
    // Output the final remaining donuts
    cout << d << endl;
    return 0;
}
