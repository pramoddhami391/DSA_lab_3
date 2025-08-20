def gcd(a,b):
    if b==0:
        return a
    else:
        while b!=0:
            r=a%b
            a=b
            b=r
        return a
    
a=int(input ("enter first number :"))
b=int(input ("enter second number :"))
result=gcd(a,b)
print(result)