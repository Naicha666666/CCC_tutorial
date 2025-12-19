#include <iostream>
using namespace std;

int main() {
    int n, c, p;
    
    // Read position in line, number of cars, and people per car
    cin >> n;
    cin >> c;
    cin >> p;
    // Calculate total capacity and compare with our position
    if (n > c * p) {
        cout << "no" << endl;
    } 
    else {
        cout << "yes" << endl;
    }

    return 0;
}
