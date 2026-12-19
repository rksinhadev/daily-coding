count=0
sum=0
n=int(input("Enter decimal equivalent: "))
for i in str(n):
    count+=1
k=1
for i in range(2**0,(2**count)+1,2**k):
    sum+=i
    k+=1
print("sum is",sum)