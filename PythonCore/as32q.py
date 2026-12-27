def add(a,b):
    c=a+b
    return c
def area(r):
    return 3.14*r**2
def avg(a,b,c):
    return (a+b+c)/3
def ci(p,r,n):
    return p*(1+r/100)**n - p
def vc(l,w,h):
    return l*w*h

def main():
   print("1.sum of two number")
   print("2.area of circle")
   print("3.avg of three numbers")
   print("4.compound intrest")
   print("5.volume of cuboid")
   match (int(input())):
        case 1:
            a=int(input("enter number: "))
            b=int(input("enter number: "))
            print("the sum is",add(a,b))
        case 2:
            r=float(input("enter radius of circle: "))
            print("the area of circle is",area(r))
        case 3:
            a=int(input("enter number: "))
            b=int(input("enter number: "))
            c=int(input("enter number: "))
            print("the avg of three number is",avg(a,b,c))
        case 4:
            p=float(input("enter initial principal amount: "))
            r=float(input("Enter Annual Intrest Rate: "))
            n=int(input("enter number of times intrest is compounded: "))
            print("compound intrest is",ci(p,r,n))
        case 5:
            l=float(input("Enter length: "))
            w=float(input("Enter width: "))
            h=float(input("Enter height: "))
            print("volume of cuboid is",vc(l,w,h))
        case _:
            print("enter number between 1 to 5 only to choose the option.")

main()
