#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    int X=0,Y=0,Z=0;
    cin>>n;
    
    int x,y,z; 
    while(n!=0){
        cin >> x;
        cin >> y;
        cin >> z;
        X+=x;Y+=y;Z+=z;
        n--;
    }

    if(X==0&&Y==0&&Z==0) cout << "YES" << endl;
    else cout << "NO" << endl;

return 0;
}