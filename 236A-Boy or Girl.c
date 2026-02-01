#include<stdio.h>
#include<string.h>
int findChar(char x, char name[50]){
    char distinct[50];
    for(int i=0; i<strlen(name);i++){
        for(int j=0;j<strlen(distinct);j++){
            if(name[i]!=distinct[j]) distinct[strlen(distinct)] = name[i];
        }
    }
    return strlen(distinct);
}
int main(){
    char name[50];
    scanf("%s",name);
    int len = strlen(name);
    int count=0;
    /*while(len!=0){
        if (findChar(name[len], name) == 1) count++;
        len--;
    }*/
    char distinct[50];
    for(int i=0; i<strlen(name);i++){
        for(int j=0;j<strlen(distinct);j++){
            if(name[i]!=distinct[j]) distinct[strlen(distinct)] = name[i];
        }
    }

    printf("%d",strlen(distinct));
    return 0;

}
