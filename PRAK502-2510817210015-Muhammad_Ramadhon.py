def hitung(nilai1, nilai2):
    return nilai1 - nilai2
def mutlak(angka):
    if angka < 0:
        return -angka
    else:
        return angka
        
a = int(input())
c = int(input())
b = int(input())
d = int(input())
Hasil = mutlak(hitung(a, b)) + mutlak(hitung(c, d))
print("", mutlak(Hasil))
