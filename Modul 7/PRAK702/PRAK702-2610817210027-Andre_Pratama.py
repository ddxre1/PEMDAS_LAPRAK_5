kata = input().lower()
balik = kata[::-1]

if kata == balik:
    print(f"Kata '{kata}' adalah palindrom")
else:
    print(f"Kata '{kata}' bukan palindrom")
