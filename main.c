#include<stdio.h>

int add(int a,int b){
    return a+b;
}

float addf(float a,float b){
    return a+b;
}


int main(){
    printf("Hello world");

    int a=2;
    int b=3;
    float x=2.0;
    float y=3.0;

    printf("%d",add(a,b));
    printf("%d",addf(a,b));

    return 0;
}