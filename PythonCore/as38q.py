def Even(n):
    if n < 1:
        return
    Even(n-1)
    print(2*n, end=" ")

def RevEven(n):
    if n < 1:
        return
    print(2*n, end=" ")
    RevEven(n-1)

def squ(n):
    if n < 1:
        return
    squ(n-1)
    print(n**2, end=" ")

def cube(n):
    if n < 1:
        return
    cube(n-1)
    print(n**3, end=" ")

def rev(n):
    if n < 10:
        print(n,end="")
        return
    print(n%10,end="")
    rev(n//10)