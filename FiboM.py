MAX=100
table=[0]*MAX
table[1]=table[2]=1

def fiboM(n):
    if n==1 or n==2:
        return 1
    else:
        if table[n]==0:
            table[n]=fiboM(n-1)+fiboM(n-2)
        return table[n]
    
        

a=int(input("Enter the number:"))
result=fiboM(a)
print("result= ",result)


