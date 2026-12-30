def Nat(n):
    if n <= 0:
        return
    Nat(n-1)
    print(n, end=" ")


def RevNat(n):
    if n < 1:
        return
    print(n, end=" ")
    RevNat(n-1)

def Odd(n):
    if n < 1:
        return
    Odd(n-1)
    print(2*n-1, end=" ")

def RevOdd(n):
    if n < 1:
        return
    print(2*n-1, end=" ")
    RevOdd(n-1)

def prin(n):
    if n<1:
        return
    prin(n-1)
    print("MySirG")