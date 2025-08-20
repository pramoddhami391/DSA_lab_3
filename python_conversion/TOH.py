import time

def TOH(n, src, dst, temp):
    if n == 1:
        print(f"Move disk {n} from {src} to  {dst}")
    else:
        TOH(n - 1, src, temp, dst)
        print(f"Move disk {n} from {src} to  {dst}")
        TOH(n - 1, temp, dst, src)

n=int(input("Enter no. of dics:\n"))

src = 'A'
dst = 'C'
temp = 'B'
    
start = time.time()
TOH(n, src, dst, temp)
end = time.time()
diff = end - start
print("The time taken is", diff)


