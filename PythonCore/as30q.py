print(set([1,2,3,4,3,6,3,6,7,2,4,9,4,0,3,5,1]))

s1={1,2,3,4,5,6,7,8,343,233,2,5,65,44,32,4,65,75,3}
s2={e for e in s1 if e%2}
s3={e for e in s1 if e%2==0}
print(s2)
print(s3)

s4={"ritik","ankur","mohit","saurabh","rishabh"}
s5=set()
l1=list(s4)
print(l1)
i=0
while i<len(l1):
    j=i+1
    while j<len(l1):
        s5.add((l1[i],l1[j]))
        j+=1
    i+=1
print(s5)

s5 = {(l1[i], l1[j]) for i in range(len(l1))
      for j in range(i+1, len(l1))}

print(s5)

s6={"sahil","jeeshan","ritik","kruti","ankur","kesharwani","mohit","himanshi","saurabh","yash","rishabh","mahi","asha"}
bh={"sahil","ankur","asha","kesharwani","ritik","kruti","rishabh","mahi"}
rs={"mohit","himanshi","jeeshan","saurabh","ritik","kruti","yash"}
print(bh.intersection(rs))

print(bh & rs)

s7 = set()
x = int(input("Enter number 2-12: "))

i = 1
while i <= 6:
    if 1 <= x-i <= 6:
        s7.add((i, x-i))
    i += 1

print(s7)

x = int(input("Enter number 2-12: "))

s7 = {(i, j) for i in range(1, 7)
      for j in range(1, 7) if i+j == x}

print(s7)

s7 = {(i, x-i) for i in range(1, 7) if 1 <= x-i <= 6}
print(s7)