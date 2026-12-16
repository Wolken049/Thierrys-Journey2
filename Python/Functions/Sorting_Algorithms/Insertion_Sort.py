Array = [8, 6, 4, 3, 5, 1, 2, 0, 9, 7]

def InsertSort(Array : list):
    n = len(Array) - 1
    for x in range(n):
        Key = Array[x]
        Insert = x - 1
        while Insert >= 0 and Array[Insert] > Key:
            Array[Insert + 1] = Array[Insert]
            Insert -= 1
        Array[Insert + 1] = Key
        Insert -= 1
    return Array

print(InsertSort(Array))
