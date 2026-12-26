l1=["Ritik",2,4,90.2,True,4+5j,20]
for e in l1[:]:
    if type(e)!=int:
        l1.remove(e)
print(l1)

l1=["Ritik",2,4,90.2,True,4+5j,20]
l1=[e for e in l1 if type(e)==int]
print(l1)


l2 = []
for e in l1:
    if e not in l2:
        print(e, l1.count(e))
        l2.append(e)

l3=["Ritik","Kumar","Sinha"]
l3.sort()
print(l3)

l4=["Ritik","Kumar","Sinha","Kumar","sinha"]
for e in l4:
    if l4.count(e)>=2:
        print(e)
        break

l5=["Ritik","Kumare","Sinha","kumar","sinhae"]
count=0
for e in l5:
    if e.endswith('e'):
        count+=1
print(count)

print(len([e for e in l5 if e.endswith('e')]))