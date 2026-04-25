🔹  Rumus Jarak

Jarak antara dua titik dihitung menggunakan rumus:

d = √((x2 - x1)² + (y2 - y1)²)
🔹  Jenis Segitiga

Berdasarkan panjang sisi, segitiga dibagi menjadi:

Jenis	Keterangan
Sama Sisi	Semua sisi sama
Sama Kaki	Dua sisi sama
Siku-siku	Memenuhi teorema Pythagoras
Sembarang	Tidak termasuk semua di atas
 Penjelasan Program
 Class Point2D

Digunakan untuk menyimpan koordinat titik.

Fungsi utama:

GetX(), GetY() → mengambil nilai
SetX(), SetY() → mengubah nilai
 Class Triangle

Digunakan untuk:

Menyimpan 3 titik (A, B, C)
Menghitung panjang sisi
Menentukan jenis segitiga

Langkah yang dilakukan:

Hitung sisi AB, BC, CA
Bandingkan panjang sisi
Klasifikasikan segitiga
 Main Program

Alur program:

Input jumlah segitiga
Input 3 titik untuk setiap segitiga
Simpan ke dalam vector
Tampilkan hasil jenis segitiga
 Contoh Input & Output
🔹 Input
2
0 0
1 0
0 1
0 0
1 1
2 2
🔹 Output
siku-siku
sembarang