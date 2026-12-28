def odd(n):
    print("1st %d odd numbers are: "%(n))
    for e in range(1,n+1):
        if e%2:
            print(e,end=' ')
def prime(n):
    print("1st %d Prime numbers are "%(n))
    x=2
    for e in range(n):
        if isPrime(x):
            print(x)
        x+=1
def isPrime(x):
    for e in range((x//2)+1):
        if x%e:
            return False
    else:
        return True

def PrintNumber(a,b):
    print(e for e in range(a+1,b))

def Fibo(n):
    print("fibonacci series are ")
    
