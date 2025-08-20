# tail recursion
def tailfact(n, a):
    if n == 1:
        return a
    else:
        return tailfact(n - 1, a * n)

print(" enter (number)n:")
n = int(input())
result = tailfact(n, 1)
print("result=", result)


