def reverse(angka):
    Hasil = 0
    while angka != 0:
        Satuan = angka % 10
        Hasil = Hasil * 10 + Satuan
        angka //= 10
    return Hasil
    
A, B = map(int,input().split())
A=reverse(A)
B=reverse(B)
C = A + B
print("",reverse(C))