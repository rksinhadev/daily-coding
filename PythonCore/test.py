def filter(s2):
    s3=s2.upper()
    l1=s3.split()
    s="ABCDEFGHIJKLMNOPQRSTUVWXYZ"
    d1={}
    for e in range(0,26):
        l2=[]
        for w in l1:
            if w.startswith(s[e]):
                l2.append(w)
        if l2:
            d1[s[e]]=l2
    return d1

d2=filter("Radhe")
print(d2)