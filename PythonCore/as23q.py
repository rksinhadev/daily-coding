n=int(input("Enter n: "))
mul=1
for i in range(i,n+1):
    mul*=i
print("factorial is",mul)
del i,n,mul

count=1
n=int(input("Enter a number: "))
while n//10:
    count+=1
    n%=10
print("count is",count)
del count,n,i

sum=0
n=int(input("Enter a number: "))
while n:
    sum+=n%10
    n//=10
print("sum is",sum)
del sum,n

count=0
n=int(input("Enter binary equivalent: "))
for i in str(n):
    count+=1
i=0
x=0
while count:
    x+=(n%10) * 2**i
    i+=1
    count-=1
else:
    print("decimal is",x)

del count,n,i,x

count=0
n=int(input("Enter decimal equivalent: "))
for i in str(n):
    count+=1
for i in range(2**0,(2**count)+1,**2):
    