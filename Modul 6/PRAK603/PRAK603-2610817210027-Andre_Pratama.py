n1, n2 = map(int, input().split())

if n1 != n2:
    print("Jumlah tidak sama")
else:
    a = list(map(int, input().split()))
    b = list(map(int, input().split()))
    hasil = []
    for i in range(n1):
        hasil.append(a[i] * b[i])
    print(*hasil)
