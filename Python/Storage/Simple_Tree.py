class Node:
    def __init__(self, data):
        self.Data = data
        self.Left = None
        self.Right = None

    def SetLeft(self, NewNode):
        self.Left = NewNode
    def SetRight(self, NewNode):
        self.Right = NewNode

    def GetData(self):
        return self.Data
    def GetLeft(self):
        return self.Left
    def GetRight(self):
        return self.Right

class BinaryTrre:
    def __init__(self):
        self.Root = None
        self.New = True

    def AddNode(self, NewNode):
        if self.Root is None:
            self.Root = NewNode
        else:
            current_node = self.Root
            while True:
                if NewNode.GetData() < current_node.GetData():
                    if current_node.GetLeft():
                        current_node = current_node.GetLeft():
                    else:
                        current_node.SetLeft(NewNode)
                        break
                elif NewNode.GetData() > current_node.GetData():
                    if current_node.GetRight():
                        current_node = current_node.GetRight()
                else:
                    break #Duplicate
