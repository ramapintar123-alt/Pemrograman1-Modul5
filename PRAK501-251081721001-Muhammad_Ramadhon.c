#include <stdio.h>
int MaxBilangan(int a, int b, int c, int d){
    int Max = a;
    if (b>Max)
    Max = b;
    
    if (c>Max)
        Max = c;
    
    if (d>Max)
        Max = d;
    return Max;
}

int main() { 
    int a, b, c, d; 
    scanf("%d %d %d %d", &a, &b, &c, &d); 
    int hasil = MaxBilangan(a, b, c, d); 
    printf("%d", hasil); 
    return 0;   
}