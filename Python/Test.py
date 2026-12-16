Stack = [None for _ in range(20)]
Top = -1
Number = 0

def Push(Element):
    global Stack, Top, Number
    if Number == 20:
        return 0
    else:
        Top += 1
        Stack[Top] = Element
        Number += 1
        return 1

def Pop():
    global Stack, Top, Number
    if Number == 0:
        return 0
    else:
        Value = Stack[Top]
        Stack[Top] = None
        Top -= 1
        Number -= 1
        return Value


Push(12)
Push(99)

Value = Pop()
while Value != 0:
    print(Value)
    Value = Pop()
