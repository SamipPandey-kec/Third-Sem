import pandas as pd
dict={
'Name' :['Ram','Shyam','Hari','Ghanashyam'],
'Age' :[19,20,21,22],
'Salary' : [10000,200000,30000,400000]

}
print(dict)
print()
df = pd.DataFrame(dict)
print(df)
print()
print(df['Name'])
df['Department']=['IT','Data Scientist','Engineering','Researcher']
print()
print(df)
print()
print(df.loc[2])
print()
print(df['Age'])


