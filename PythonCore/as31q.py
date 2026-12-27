x=int(input("Enter a number: "))
d1={}
for e in range(1,x+1):
    d1[e]=e**2
print(d1)

d2={8:"Ankur",27:"kruti",43:"ritik",34:"mohit",39:"piyush",13:"asha"}
for k in sorted(d2)[::-1]:
    print(k,d2[k])

d2 = {k: d2[k] for k in sorted(d2, reverse=True)}
print(d2)


d3={}
y=int(input("enter number of players: "))
for e in range(1,y+1):
    name=input("enter player name: ")
    mp=int(input("no. of match played: "))
    tr=int(input("total no. of runs: "))
    hc=int(input("total no. of half centuries: "))
    cen=int(input("total no. of centuries: "))
    d3[name]=(mp,tr,hc,cen)
print(d3)

d4={101:56,201:96,301:92,401:105,501:80}
max=0
for k in d4:
    if max<d4[k]:
        max=k
print(max)

print(max(d4, key=d4.get))

cities = ["Patna", "Pune", "Delhi", "Diu", "Mumbai", "Meerut"]
d5 = {}

for e in cities:
    if e[0] not in d5:
        d5[e[0]] = []
    d5[e[0]].append(e)

print(d5)

d5 = {}

for e in cities:
    d5.setdefault(e[0], []).append(e)

print(d5)