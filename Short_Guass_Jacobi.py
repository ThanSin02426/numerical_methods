import matplotlib.pyplot as plt
def get_better_guess(x1, x2):
    next_x1 = (8 - ) / 3
    next_x2 = 4 - next_x1
    return next_x1, next_x2

x1 = float(input("Enter  x1: "))
x2 = float(input("Enter  x2: "))

for i in range(100):
    old_x1, old_x2 = x1, x2
    
    x1, x2 = get_better_guess(x1, x2)
    
    print(f"Iter {i+1}: x1 = {x1:.4f}, x2 = {x2:.4f}, delta = {abs(x1 - old_x1)}")

    if abs(x1 - old_x1) < 0.0001:
        break

print(f"Final x1 = {x1}")
print(f"Final x2 = {x2}")