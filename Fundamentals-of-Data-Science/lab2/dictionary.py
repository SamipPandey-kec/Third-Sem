Student={
"Samip": 10,
"Rohit": 20,
"Senjan": 30,
"Sushant": 40
}

print(Student.values())

sum=sum(Student.values())

print("Average is :",sum/4)

high=max(Student.values())
low=min(Student.values())

for key, value in Student.items():
    if value == high:
        print("Highest score is of:",key)
for key, value in Student.items():
    if value == low:
        print("Lowest score is of :",key)   

Student["Parkash"]=20

print(Student)

Student.pop(key)

print(Student)
