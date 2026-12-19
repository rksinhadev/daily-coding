l1=[50,23,12,43,22]
add=0
for e in l1:
    add+=e
print(add)

print(sum(l1))
del add,e

print(sum(l1)/len(l1))
count=0
add=0
for e in l1:
    add+=e
    count+=1
print(add/count)
del e,add,count

l2=[]
for e in l1:
    l2.append(e**2)
print(l1)
print(l2)
del e, l2

print(l1)
l2=sorted(l1)
print(l2)
l2.reverse()
print(l2)
print()
print()

l4=[]
print(l1)
l4.extend(l1[::2])
print(l4)

l4= l1[::2]
print(l4)

