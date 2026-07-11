#include <bits/stdc++.h>
#include <math.h>
using namespace std;

int main(){
    int arr[5][5], row, column, result;
    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            cin >> arr[i][j];
        }
    }

    for(int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            if(arr[i][j]==1) {
                row=i;
                column=j;
            }
        }
    }


    result = abs(2-row) + abs(2-column);
    cout << result;

}