def is_even(n):
    return n % 2 == 0

n = int(input("Enter a number: "))
print("Even" if is_even(n) else "Odd")

def greater(a, b, c):
    return max(a, b, c)

a = int(input("Enter first number: "))
b = int(input("Enter second number: "))
c = int(input("Enter third number: "))

print("Greatest number is", greater(a, b, c))

def greater(a, b, c):
    if a >= b and a >= c:
        return a
    elif b >= a and b >= c:
        return b
    else:
        return c

def is_prime(n):
    if n < 2:
        return False

    for e in range(2, int(n**0.5)+1):
        if n % e == 0:
            return False

    return True

n = int(input("Enter a number: "))
print("Prime" if is_prime(n) else "Not Prime")

def is_leap(year):
    return year % 400 == 0 or (year % 4 == 0 and year % 100 != 0)

year = int(input("Enter year: "))
print("Leap Year" if is_leap(year) else "Not Leap Year")

def factorial(n):
    if n < 0:
        return None

    fact = 1
    for e in range(1, n+1):
        fact *= e

    return fact

n = int(input("Enter a number: "))
print("Factorial is", factorial(n))

def factorial(n):
    if n < 0:
        return None
    if n == 0 or n == 1:
        return 1

    return n * factorial(n-1)

