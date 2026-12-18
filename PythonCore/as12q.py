y=int(input("Enter a number to check whether number is positive or non-positive, div by 5 or not,even or odd: "))
print("positive" if y>0 else "Non-positive")
print("div by 5" if y%5 ==0 else "not div by 5")
print("even" if y%2 ==0 else "odd")

x =int(input("Enter 1st number: "))
z =int(input("Enter 2nd number: "))
print(x if x>z else z ,"is greater")

a=input("Enter 1st word: ")
b=input("Enter 2nd word: ")
print( (a,b) if a<b else (b,a))