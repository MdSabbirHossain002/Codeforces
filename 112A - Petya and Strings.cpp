#include <bits/stdc++.h>
using namespace std;

int main() {
    string t1, t2;
    cin >> t1 >> t2;

    // Convert both strings to lowercase
    for (auto &c : t1) c = tolower(c);
    for (auto &c : t2) c = tolower(c);

    if (t1 > t2) cout << 1 << endl;
    else if (t1 < t2) cout << -1 << endl;
    else cout << 0 << endl;

    return 0;
}
