Arr = [6, 8, 5, 7, 1, 9, 3, 2, 0, 4]

def InterativeInsertion():
    global Arr
    length = len(Arr)
    for i in range(length):
        Key = Arr[i]
        Insert = i - 1
        while Insert >= 0 and Arr[Insert] > Key:
            Arr[Insert + 1] = Arr[Insert]
            Insert -= 1
        Arr[Insert + 1] = Key

print(f"Before: {Arr}")
InterativeInsertion()
print(f"After: {Arr}")

Arr = [6, 8, 5, 7, 1, 9, 3, 2, 0, 4]

print(f"Before: {Arr}")

def RecursiveInsertaion(Arr, n):
    if n <= 1:
        return Arr

    RecursiveInsertaion(Arr, n-1)
    Last = Arr[n - 1]
    j = n - 2

RecursiveInsertaion(Arr, 0, -1, Arr[0])
print(f"After: {Arr}")
