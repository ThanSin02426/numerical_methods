import numpy as np

def invert_matrix(matrix):
    try:
        inv_matrix = np.linalg.inv(matrix)
        return inv_matrix
    except np.linalg.LinAlgError:
        return "Matrix in singular so cannot be invrted"
    
A = np.array([[1, 2, -1],
              [2, 1, 2],
              [-1, 2, 1]])
print("Orignal Matrix:\n", A)
print ("Inverted Matrix:\n", invert_matrix(A))
