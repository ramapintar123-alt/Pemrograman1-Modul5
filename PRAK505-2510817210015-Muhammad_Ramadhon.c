#include <stdio.h> 
#define Namaku A
#define Asal B
void Biodata(int tahunLahir, char Namaku[], char Asal[]){ 
    int tahun_sekarang = 2020; 
    int Umur = tahun_sekarang - tahunLahir;
    printf("Perkenalkan Nama Saya : %s\nUmur Saya : %d\nSaya Adalah Angkatan : %d\nAsal Saya dari : %s", Namaku, Umur, tahun_sekarang, Asal);

} 
 
 
int main() { 
    int tahunLahir; 
        char A[20], B[15]; 
        scanf(" %d",&tahunLahir); 
        scanf(" %[^\n]%*c",&A); 
        scanf(" %[^\n]%*c",&B); 
        Biodata(tahunLahir, Namaku, Asal);
    return 0;
}