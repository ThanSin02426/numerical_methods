import numpy as np
a = np.array([[1., 2.],
              [2., 3.]])
b = np.array([4., 5.])

t = a[1][0] / a[0][0]
a[1] = a[1] - a[0] * t
b[1] = b[1] - b[0] * t

print(a, "\n")
print(b)