n=int(input("Enter n: "))
l1=[]
for e in range(1,n+1,1):
    l1.append(e*2)
print(l1)
del e

l2=[e*2 for e in range(1,n+1)]
print(l2)




a, b = 0, 1
l1 = []

for i in range(n):
    l1.append(a)
    a, b = b, a+b

print(l1)

n = int(input("Enter n: "))
l1 = []
num = 2

while len(l1) < n:
    for i in range(2, num):
        if num % i == 0:
            break
    else:
        l1.append(num)
    num += 1

print(l1)

a = [[1, 2, 3], [4, 5, 6], [7, 8, 9]]
b = [[9, 8, 7], [6, 5, 4], [3, 2, 1]]

c = []

for i in range(3):
    row = []
    for j in range(3):
        row.append(a[i][j] + b[i][j])
    c.append(row)

print(c)

l1 = [10, -5, 20, 0, -8, 15, -2]

positive = []
non_positive = []

for e in l1:
    if e > 0:
        positive.append(e)
    else:
        non_positive.append(e)

print(positive)
print(non_positive)