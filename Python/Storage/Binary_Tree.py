class Node
    def __init__(self, data):
        self.data = data
        self.Left = None
        self.Right = None

    def SetLeft(self, NewNode):
        self.Left = NewNode
    def SetRight(self, NewNode):
        self.Right = NewNode

    def GetLeft(self):
        return self.Left
    def GetRight(self):
        return self.Right

class BinaryTrre:
    def __init__(self):
        self.root = None
        self.New = True

    def Initialise(self, arr : list):
        if
