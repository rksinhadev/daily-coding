def SumNat(n):
    if n < 1:
        return 0
    return n + SumNat(n-1)

def SumOdd(n):
    if n < 1:
        return 0
    return (2*n-1) + SumOdd(n-1)

def SumEven(n):
    if n < 1:
        return 0
    return 2*n + SumEven(n-1)

def SumSqu(n):
    if n < 1:
        return 0
    return n**2 + SumSqu(n-1)

def SumCube(n):
    if n < 1:
        return 0
    return n**3 + SumCube(n-1)

