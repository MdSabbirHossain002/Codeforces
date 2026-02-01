#include<stdio.h>
int main(){
    int m, n;
    scanf("%d %d",&m,&n);
    int hash = 1;
    int right = 1;
    for(int i=1;i<=m;i++){
        if(i%2 == 1) {
            for(int j=0; j<n;j++) printf("#");
            putchar('\n');
            hash = 0;
        }
        if(i%2 == 0) {
            if(right==1){
                for(int k=0; k<n-1;k++){
                    printf(".");
                }printf("#\n");
                right=0;
                continue;
            }
            if(right==0){
                printf("#");
                for(int k=0; k<n-1;k++){
                    printf(".");
                }printf("\n");
                right=1;
            }
            hash=1;
        }


    }

    return 0;
}