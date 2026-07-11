#include <bits/stdc++.h>
using namespace std;

int main() {
    string uname;
    cin >> uname;
    set<char> chars;
    for(char ch: uname){
        chars.insert(ch);
    }
    if(chars.size()%2==0) cout << "CHAT WITH HER!" << endl;
    else cout << "IGNORE HIM!" << endl;

    return 0;
}
