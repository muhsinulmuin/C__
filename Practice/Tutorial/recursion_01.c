#include<stdio.h>

void PrintHello(int n);
int main(){
    PrintHello (5);

    return 0;

}

//recursion function 

void PrintHello(int n){
    //base case

    if (n == 0){
        return;
    }

    printf("Hello\n");
    PrintHello(n-1);
}