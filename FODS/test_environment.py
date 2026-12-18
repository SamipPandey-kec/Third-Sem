import numpy as np
import pandas as pd
import matplotlib.pyplot as plt
import scipy
import sklearn

print("NumPy:", np.__version__)
print("Pandas:", pd.__version__)
print("SciPy:", scipy.__version__)
print("Scikit-learn:", sklearn.__version__)

data = pd.DataFrame({
    "Student": ["A", "B", "C"],
    "Marks": [85, 92, 78]
})

print(data)