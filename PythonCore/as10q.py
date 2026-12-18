x=int(input("Enter a number: "))
x=x//10
print(x)
del x
#print("output:- ",(int(input("Enter a number: ")))//10)

x=int(input("Enter a number: "))
x=x%10
print(x)
del x
#print("output:- ",(int(input("Enter a number: ")))%10)

x=int(input("Enter a number: "))
y=int(input("Enter a number: "))
x=x+y
y=x-y
x=x-y
print(x,y)
del x,y

x=int(input("Enter three digit number: "))
x=x//100
print(x)
del x
#print((int(input("Enter 3 digit number: ")))//100)


x=int(input("Enter a number: "))
x=x//10
x=x%10
print(x)
del x
print((int(input("Enter 3 digit number: ")))//10%10)
