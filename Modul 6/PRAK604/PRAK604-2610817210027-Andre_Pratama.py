kode = input()
pesan = input()

if len(kode) != len(pesan):
    print("Panjang kalimat berbeda, pesan palsu")
else:
    tanda = []
    for i in range(len(kode)):
        if kode[i] == pesan[i] == " ":
            tanda.append(" ")
        elif kode[i] == pesan[i]:
            tanda.append("*")
        else:
            tanda.append("#")

    bintang = tanda.count("*")
    pagar = tanda.count("#")
    print("".join(tanda))
    print("* =", bintang)
    print("# =", pagar)
    if bintang >= pagar:
        print("Pesan Asli")
    else:
        print("Pesan Palsu")
