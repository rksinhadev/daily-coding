for i in range(5,51,5):
    print(i,end=' ')
del i
print()


beg=int(input("enter a number: "))
for i in range(beg,beg*10+1,beg):
    print(i,end=" ")
del i
del beg
print()

beg=int(input("enter a number: "))
times=int(input("Enter number of times: "))
for i in range(beg,beg*times+1,beg):
    print(i,end=" ")
del i
del beg
del times
print()

beg=int(input("enter a number: "))
for i in range(beg*10,beg-1,-beg):
    print(i,end=" ")
del i
del beg
print()

