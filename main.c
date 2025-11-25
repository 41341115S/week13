#include<stdio.h>
#include<stdlib.h>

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
    printf("%f",addf(x,y));

    return 0;
}