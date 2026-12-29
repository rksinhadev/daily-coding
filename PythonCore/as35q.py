from as34q import isPrime,Fact
def lcm(a,b):
    for e in range(max(a,b), a*b+1):
        if e%a == 0 and e%b == 0:
            return e

def CountWord(s1):
    return len(s1.split())

def listprime(a,b):
        return [e for e in range(a+1,b) if isPrime(e)]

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


def factor(a,b):
    s1 = {e for e in range(1,a+1) if a%e == 0}
    s2 = {e for e in range(1,b+1) if b%e == 0}
    return tuple(s1.intersection(s2))