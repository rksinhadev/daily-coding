s1="Ritik Kumar Sinha"
s2=" ".join(reversed(s1.split()))
print(s2)
s3=" ".join(s1.split()[::-1])
print(s3)

s4="Ritik23 re4338hd"
l1=[int(e) for e in s4 if e in "0123456789"]
print(l1)

l1 = [int(e) for e in s4 if e.isdigit()]
print(l1)

s5="abcba"
print("palindrome" if s5==s5[::-1] else "not palindrome")

print(s1.upper())

s6=input()
l2=s6.split()
print(max(l2, key=len, default=""))