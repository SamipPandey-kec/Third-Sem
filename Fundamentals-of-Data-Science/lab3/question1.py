import  numpy as np
a = np.arange(1,11)
print(a)

print(np.sum(a))
print(np.max(a))
print(np.min(a))

b= []
b = list(map(int, input("enter numbers: ").split()))
print(b)	
c = np.array(b)
print(np.max(c))
print(np.min(c))

