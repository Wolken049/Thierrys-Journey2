Array = [1, 3, 7, 5, 2, 8, 20]
n = len(Array)

for i in range(1, n-1):
    for j in range(n-i-1):
        if Array[j] > Array[j + 1]:
            Array[j], Array[j + 1] = Array[j + 1], Array[j]
print(Array)
