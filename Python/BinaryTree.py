class Node:
    def __init__(self, Data):
        self.Data = Data
        self.Left = -1
        self.Right = -1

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

class Binarytree:
    def __init__(self):
        self.Root = -1

    def AddNode(self, NewNode):
        if self.Root == -1:
            self.Root = NewNode
        else:
            currentNode = self.Root
            while True:
                if NewNode.GetData() < currentNode.GetData():
                    if currentNode.GetLeft() == -1:
                        currentNode.SetLeft(NewNode)
                    else:
                        currentNode = currentNode.GetLeft()
                elif NewNode.GetData() > currentNode.GetData():
                    if currentNode.GetRight() == -1:
                        currentNode.SetRight(NewNode)
                    else:
                        currentNode = currentNode.GetRight()

    def Traverse(self, Node):
        if Node == -1:
            return -1

        Traverse(Node.GetLeft())
        print(Node.GetData())
        Traverse(Node.GetRight())

        return -1

Tree = Binarytree()

Tree.AddNode(Node(5))
Tree.AddNode(Node(8))
Tree.AddNode(Node(2))
Tree.AddNode(Node(3))
Tree.AddNode(Node(9))
Tree.AddNode(Node(7))
Tree.AddNode(Node(1))
Tree.AddNode(Node(6))
Tree.AddNode(Node(4))

print(Tree.Traverse())






