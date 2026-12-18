x=int(input("Enter a number"))
print("3 digit number" if 100<=x<=999 else "not 3 digit")
del x


x=int(input("Enter a number"))
if x>0:
    print("positive")
elif x<0:
    print("Negetive")
else:
    print("zero")
del x


x=int(input("Enter a number"))
y=int(input("Enter a number"))
z=int(input("Enter a number"))
if y<x>z:
    print(x)
elif x<y>z:
    print(y)
else:
    print(z)