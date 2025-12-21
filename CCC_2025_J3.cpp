#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int N;
    cin >> N;
    while (N--) {
        string s;
        cin >> s;
        string l = "";
        long long sum = 0;
        for (int i = 0; i < s.length(); ++i) {
            if (isupper(s[i])) {
                l += s[i];
            }
            else if (isdigit(s[i]) || (s[i] == '-' && i + 1 < s.length() && isdigit(s[i+1]))) {
                string n = "";
                if (s[i] == '-') {
                    n += s[i];
                    i++;
                }
                while (i < s.length() && isdigit(s[i])) {
                    n += s[i];
                    i++;
                }
                sum += stoll(n);
                i--;
            }
        }

        cout << l << sum << endl;
    }
    return 0;
}
