baris, kolom = map(int, input().split())
data = list(map(int, input().split()))
matriks = []

for i in range(baris):
    awal = i * kolom
    matriks.append(data[awal:awal + kolom])

for baris_data in matriks:
    print(*baris_data)
