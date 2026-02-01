#include<stdio.h>

//f(n) =  - 1 + 2 - 3 + .. + (( - 1)^n)n
int main(){
long long int n;
scanf("%lld", &n);
if(n%2==0){
    printf("%lld",n/2);
}else{
    printf("%lld", -(n+1)/2);
}

return 0;
}
