l1=[20,25,30]
t1=tuple(l1)
print(t1)

print(t1[::-1])

l2 = ["ritik", "kumar", "sinha", "bihar", "radhe"]
l3 = []
visited = []

for e in l2:
    if e[0] not in visited:
        t = tuple(i for i in l2 if i[0] == e[0])
        l3.append(t)
        visited.append(e[0])

print(l3)

l5=[]
s1="".join(input("enter character sep by comma: ").split(','))
for e in s1.upper():
    l5.append((e,ord(e)))
print(l5)

t3=12,2,3,4,4,5,3,4,77,6,34,35,564,42,55,34,4,467,87,4421
add=0
for e in t3 :
    if e%2:
        add+=e
print(add)
