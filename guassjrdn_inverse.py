import numpy as np

def gauss_jordan_inverse(A):
    n = A.shape[0]
    aug = np.hstack([A.astype(float), np.eye(n)])

    for i in range(n):
        if aug[i, i] == 0:
            for j in range(i+1, n):
                if aug[j, i] != 0:
                    aug[[i, j]] = aug[[j, i]]
                    break
            else:
                raise ValueError("Matrix is singular")
            
        aug[i] = aug[i] / aug[i, i]

        for j in range(n):
            if j != i:
                aug[j] -= aug[i] * aug[j, i]

    return aug[:, n:]


print("\nInverse of A:\n", gauss_jordan_inverse(np.array([[1.0, 2.0, 3.0], 
              [4.0, 5.0, 6.0],
              [7.0, 8.0, 10.0]])))
