import pandas as pd

dict={
'Name' : ['ram','shyam','hari','krishna'],
'Age' : [19,20,30,40],
'City' : ['ktm','pokh','argh','gulmi'],
'Salary' : [100000,70000,90000,80000]
}

df= pd.DataFrame(dict)
print(df)
print()

print(df['Name'])
print()
filtered_df = df[df['Salary'] > 80000]
print(filtered_df)
print()
df['Bonus']=df['Salary']*0.1
print(df)
print()
print(df.describe())
print()
df_sort=df.sort_values(by="Age", ascending=False)
print(df_sort)
df_sort.to_csv("question4.csv", index=False)


