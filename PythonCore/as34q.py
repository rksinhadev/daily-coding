def odd(n):
    print("1st %d odd numbers are: "%(n))
    count=1
    while n>0:
        if count%2:
            print(count,end=' ')
            n-=1
        count+=1
def prime(n):
    print("1st %d Prime numbers are "%(n))
    x=2
    while n:
        if isPrime(x):
            print(x)
            n-=1
        x+=1
def isPrime(x):
    if x<2:
        return False
    for e in range(2,int(x**0.5)+1):
        if x%e==0:
            return False
    return True

def PrintNumber(a,b):
    print(*(e for e in range(a+1,b) if isPrime(e)))

def Fibo(n):
    print("fibonacci series are ")
    a,b=0,1
    for e in range(n):
        print("fibo series are:",a)
        temp=a+b
        a=b
        b=temp

def Fact(x):
    print(*(e for e in range(1,x+1) if x%e==0))

