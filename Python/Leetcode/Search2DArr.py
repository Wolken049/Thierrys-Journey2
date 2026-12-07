Array = [
    [1, 3, 5, 7],
    [10, 11, 16, 20],
    [23, 30, 34, 60]
    ]

def Search2D(Arr : List, Find : int):
    Temp = []
    for i in range(len(Arr)):
        if Arr[i][0] <= Find:
            Temp = Arr[i]
            print(i)
        else:
            break
    Found = BinarySearch(Temp, Find)
    if Found:
        return True
    else:
        return False


def BinarySearch(Arr: List, Target : int):
    Lower = 0
    Upper = len(Arr) - 1

    while Lower <= Upper:
        Middle = (Lower + Upper) // 2

        if Arr[Middle] == Target:
            return True
        elif Arr[Middle] < Target:
            Lower = Middle + 1
        elif Arr[Middle] > Target:
            Upper = Middle - 1
    return False

print(Search2D(Array, 10))
