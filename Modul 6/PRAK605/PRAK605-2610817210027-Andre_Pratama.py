n = int(input())
matriks = []
for nama in ("Matriks A", "Matriks B"):
    print(nama)
    data = []
    while len(data) < n * n:
        data.extend(map(int, input().split()))
    baris = []
    for i in range(n):
        baris.append(data[i * n:(i + 1) * n])
    matriks.append(baris)

a, b = matriks
print("Matriks AXB")
for i in range(n):
    hasil = []
    for j in range(n):
        jumlah = 0
        for k in range(n):
            jumlah += a[i][k] * b[k][j]
        hasil.append(jumlah)
    print(*hasil)
