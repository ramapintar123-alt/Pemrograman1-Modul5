#include <stdio.h> 
int reverse(int angka){ 
    int Hasil = 0;
    while (angka != 0){
    int Satuan = angka % 10;
    Hasil = Hasil * 10 + Satuan;
    angka /= 10;
    }
    return Hasil;
} 
int main() { 
int A, B; 
scanf("%d %d",&A,&B); 
A=reverse(A); 
B=reverse(B); 
int C = A+B; 
printf("%d",reverse(C));
return 0;
}