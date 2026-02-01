#include<stdio.h>

int main(){
unsigned int n;
int k;
scanf("%u", &n);
scanf("%d", &k);

for(int i=0;i<k;i++){
    if(n%10 == 0){
        n/=10;
    }else{
        n-=1;
    }
}
printf("%u", n);
return 0;
}
