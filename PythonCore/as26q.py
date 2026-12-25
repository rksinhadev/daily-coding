s1="Ritik kumar Sinha"
print(s1.isalpha())
for e in s1:
    if e=='z':
        print("Available")
        break
else:
    print("Not Available")

if 'z' in s1:
    print("Available")
else:
    print("Not Available")

s4=s1.lower()        
print(s4.count("a")+s4.count("e")+s4.count("i")+s4.count("o")+s4.count("u"))

print(len([e for e in s1 if e.lower() in "aeiou"]))

print(len(s1.split()))

l1=s1.split(" ")
l1.reverse()
s2=" ".join(l1)
print(s2)
print(s1)

l2=[e for e in s1]
l2.reverse()
s3="".join(l2)
print(s3)

print(s1[::-1])

print("".join(reversed(s1)))