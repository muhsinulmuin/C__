#include<stdio.h>

int facttorial(int n);

int main(){
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);

    printf("%d",facttorial(n)); //function call

    return 0;

}

int facttorial(int n){
    if(n==1){
        return 1;
    }
    return n*facttorial(n-1);
}


