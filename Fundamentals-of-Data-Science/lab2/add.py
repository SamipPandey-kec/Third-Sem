#given a list of numbers(7-8) . Create a new list containing only odd numbers.

number=[1,2,3,4,5,6,7,8,9,10]

odd=[]

for i in number:
	if(i%2!=0) :
		odd.append(i)

print(number)

print(odd)	
