import pandas as pd

num=pd.Series([1,2,3,4,5])

print(num)

info={
"name": ["ram","shyam"],
"age": [20,19],
"marks": [99,100]
}

print(info)

df=pd.DataFrame(info)

print(df)
