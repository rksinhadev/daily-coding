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