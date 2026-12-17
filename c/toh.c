#include<stdio.h>
void toh(int n, char source, char aux, char dest){
    if(n==1){
        printf("%c-->%c \n",source,dest);
        return;
    }
    toh(n-1,source,dest,aux);
    printf("%c-->%c \n",source,dest);

    toh(n-1,aux,source,dest);
}
int main(){
    int n;
    printf("Enter the value of n: ");
    scanf("%d",&n);

    toh(n,'s','a','d');
    return 0;
}