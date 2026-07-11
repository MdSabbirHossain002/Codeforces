#include <bits/stdc++.h>
using namespace std;
int main() {
    string s; 
    cin >> s;
    int n = s.length();
    int countUpper=0;
    for(int i=0; i<n; i++){
        if(isupper(s[i])){
            countUpper++;
        }
    }
    int countLower = n - countUpper;
    if(countUpper>countLower){
        for(char &c : s){ c = toupper(c);}
    }else{
        for(char &c : s){ c = tolower(c);}
    }
    
    cout << s;
    return 0;
}
