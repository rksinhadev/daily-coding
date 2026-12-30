def RemoveDuplicate(l1):
    l2 = []
    s1 = set()

    for e in l1:
        if e not in s1:
            s1.add(e)
            l2.append(e)

    return l2

def CountFrequency(l1):
    d1={}
    for e in l1:
        if e not in d1:
            d1[e]= 1
        else:
            d1[e]+=1
    return d1

def FindNumber(s1):
    l1=[]
    s2=""
    for e in s1:
        if e in "0123456789":
            s2+=e
        else:
            if s2:
                l1.append(int(s2))
            s2=""
    else:
        if s2:
            l1.append(int(s2))
    return l1

def Lss(l1):
    x,i=0,0
    l2,l3=[],[]
    while i<len(l1):
        j=i+1
        l2.append(l1[i])
        while j<len(l1):
            if l1[j]>l2[-1]:
                l2.append(l1[j])
            j+=1
        if len(l2)>x:
            x=len(l2)
            l3=l2.copy()
        l2.clear()
        i+=1
    return l3

def Lss(l1):
    if not l1:
        return []

    n = len(l1)
    dp = [[e] for e in l1]

    for i in range(n):
        for j in range(i):
            if l1[j] < l1[i] and len(dp[j])+1 > len(dp[i]):
                dp[i] = dp[j] + [l1[i]]

    return max(dp, key=len)

def SameElement(l1,l2):
    return sorted(l1)==sorted(l2)

def SameElement(l1,l2):
    return CountFrequency(l1)==CountFrequency(l2)