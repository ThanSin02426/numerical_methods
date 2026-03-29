import matplotlib.pyplot as plt

def get_better_guess(x1, x2):
    next_x1 = (8 - x2) / 3
    next_x2 = 4 - next_x1
    return next_x1, next_x2

try:
    x1 = float(input("Enter  x1 : "))
    x2 = float(input("Enter  x2 : "))
except ValueError:
    print("Invalid input. Please enter numbers.")
    exit()

iterations_history = [0]
x1_history = [x1]
x2_history = [x2]

for i in range(100):
    old_x1, old_x2 = x1, x2
    
    x1, x2 = get_better_guess(x1, x2)
    
    x1_history.append(x1)
    x2_history.append(x2)
    iterations_history.append(i + 1)
    
    print(f"Pass {i+1}: x1 = {x1:.4f}, x2 = {x2:.4f}")

    if abs(x1 - old_x1) < 0.0001:
        break

print(f"Final x1 = {x1}")
print(f"Final x2 = {x2}")

plt.figure(figsize=(10, 6)) 

plt.plot(iterations_history, x1_history, marker='o', linestyle='-', label='x1 value')
plt.plot(iterations_history, x2_history, marker='o', linestyle='-', label='x2 value')

plt.axhline(y=2.0, color='r', linestyle='--', label='True Solution (y=2)')
plt.title('Convergence of Variables Over Iterations')
plt.xlabel('Iteration Number')
plt.ylabel('Value')
plt.grid(True, linestyle='--', alpha=0.6)
plt.legend()

plt.show()