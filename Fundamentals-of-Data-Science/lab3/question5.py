import pandas as pd
file_path=r"/home/samippandey/Projects/College/3rd-Sem/FODS/lab3/Titanic-Datasets.csv"
df = pd.read_csv(file_path)
print(df.head())
print()
print(df.tail())
