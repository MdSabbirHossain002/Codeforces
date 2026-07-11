//  Unsolved

#include <bits/stdc++.h>
using namespace std;

int main(){
    long int x;
    int output;
    int t;
    cin >> t;
    while(t--){
        cin >> x;
        int length=0;
        long int b = x;
        while(b!=0){
            length++;
            b=b/10;
        }

        if(x<10){
            output=x;
        }else if(x<100){
            output =x/10 +8;
        }else{
            int firstDigit = x / (int)(pow(10, length - 1));
            int same = 1;
            long int c = x;

            while (c > 0) {
                if ((c % 10) != firstDigit) {
                    same = 0;
                }
                c /= 10;
            }
            if(same){
                output = 18 + length-2;
            }else{
                output = 18 + length-2 +1;
            }
        }
        cout << output << endl;
        length=0;
    }


    return 0;
}
