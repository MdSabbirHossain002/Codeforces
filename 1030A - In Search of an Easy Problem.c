#include<stdio.h>
#include<string.h>

int main(){
int n,x;
char result[10] = "EASY";
scanf("%d",&n);
for(int i=0;i<n;i++){
    scanf("%d", &x);
    if (x==1){
        strcpy(result, "HARD");
        break;
    }
}
printf("%s",result);

return 0;
}
