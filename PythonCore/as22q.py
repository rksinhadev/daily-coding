n=int(input("Emter n: "))

sum=0
for i in range(1,n+1):
    sum+=i
print("sum is",sum)
del sum
del i

sum=0
for i in range(1,n+1):
    sum+=i**2
print("square sum is",sum)
del sum,i

sum=0
for i in range(1,n+1):
    sum+=i**3
print("cube sum is",sum)
del sum,i

sum=0
for i in range(1,n*2):
    if i%2:
        sum+=i
print("odd sum is",sum)
del sum,i

sum=0
for i in range(1,n*2+1):
    if i%2==0:
        sum+=i
print("even sum is",sum)
del sum,i