def BinarySearch(Arr : List, Target):

    Lower = 0
    Upper = len(Arr) - 1

    Found = False

    while Lower <= Upper:
        Middle = (Lower + Upper) // 2

        if Arr[Middle] == Target:
            return Middle
        elif Arr[Middle] < Target:
            Lower = Middle + 1
        else:
            Upper = Middle - 1
    return None

Arr = [1, 3, 4, 6, 9, 11, 15, 18]

print(f"It was found in position: {BinarySearch(Arr, 18)}")

