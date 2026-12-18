x=int(input("enter a number: "))
match x: 
    case x if 100<=x<=999 :
        print("3 digit number")
    case _ :
        print("not 3 digit number")

del x

x=int(input("enter a number: "))
match x:
    case x if x>0:
        print("positive")
    case x if x<0:
        print("Negetive")
    case _:
        print("zero")

del x

print("1.Odd-Even")
print("2.positive, Non-Positive")
print("3.Simple Interest")
print("4.find roots of quadratic eqn")
print("Choose Option: ")
print("***********************************")
x=int(input("Enter Option number: "))
match x:
    case 1:
        y=int(input("\nEnter a number to find even or odd: "))
        print("Odd" if y%2 else "Even")
    case 2:
        y=int(input("\nEnter a number to find positive or not: "))
        print("Positive" if y>0 else "Non-positive")
    case 3:
        p=float(input("Enter Principal amount: "))
        r=float(input("Enter rate of interest: "))
        t=float(input("Enter time: "))
        si=(p*r*t)/100
        print("simple interest is:",si)
    case 4:
        sq=int(input("Enter Coeff of x sq.: "))
        z=int(input("Enter Coeff of x: "))
        c=int(input("Enter Coeff term: "))
        r1= (-z+(((z*z)-4*sq*c)**0.5))/(2*sq)
        r2= (-z-(((z*z)-4*sq*c)**0.5))/(2*sq)
        print("roots are:",r1,r2)
    case _:
        print("Invalid Option")

del x

x=eval(input("Enter the data: "))
match x:
    case x if x == int(x):
        print("Monday")
    case x if x == float(x):
        print("Tuesday")
    case x if x == complex(x):
        print("Wednesday")
    case x if x == bool(x):
        print("Thrusday")
    case _:
        print("None")

del x

x=input("""Enter a string: """)  
match x:
    case x if x in "mysirg":
        print("One")
    case x if x in "education":
        print("Two")
    case x if x in "services":
        print("Three")
    case _:
        print("not match")

del x

"""
ritik
"""
