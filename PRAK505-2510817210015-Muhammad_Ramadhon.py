def Biodata(tahunLahir, Namaku, Asal):
    tahun_sekarang = 2020
    Umur = tahun_sekarang - tahunLahir
    
    print(f"Perkenalkan Nama Saya : {Namaku}\nUmur Saya : {Umur}\nSaya Adalah Angkatan : {tahun_sekarang}\nAsal Saya dari : {Asal}")
tahunLahir = int(input())
Namaku = str(input())
Asal = str(input())
Biodata(tahunLahir, Namaku, Asal)