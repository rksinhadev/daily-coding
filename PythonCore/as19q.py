x=input("Enter a string: ")
for i in x:
    print(i,ord(i))
del x

x=input("Enter a string: ")
for i in x:
    if i=='a'or'e'or'i'or'o' or 'u':
        print(i,ord(i))
del x


x=input("Enter a string: ")
count=0
for i in x:
    if i==' ':
        count+=1
print("count= ",count)
del x

x=input("Enter a number: ")
for i in x:
    count=0
    for j in x:
        if i==j:
            count+=1
    if count==1:
        print(i,end=" ")
del x

x=input("Enter a number: ")
count=0
for i in x:
    count+=1
print(count)
del x