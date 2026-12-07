class Node:
    def __init__(self, data):
        self.data = data
        self.Next = None

    def SetNext(self, NewNode):
        self.Next = NewNode

    def GetData(self):
        return self.data

    def GetNext(self):
        return self.Next

class LinkedList:
    def __init__(self):
        self.Root = None

    def AddNode(self, NewNode : Node):
        if self.Root is None:
            self.Root = NewNode
        else:
            CurrentNode = self.Root
            while CurrentNode.GetNext() is not None:
                CurrentNode = CurrentNode.GetNext()
            CurrentNode.SetNext(NewNode)
    def ShowList(self):
        if self.Root is None:
            print("Empty List")
        else:
            Output = f""
            CurrentNode = self.Root
            while CurrentNode is not None:
                Output += f"{CurrentNode.GetData()} "
                CurrentNode = CurrentNode.GetNext()
            print(Output)

    def isChain(self):
        if self.Root is None or self.Root.GetNext() is None:
            return False
        else:
            Once = self.Root
            Twice = self.Root
            Chained = False
            while Twice is not None and Twice.GetNext() is not None:
                Once = Once.GetNext()
                Twice = Twice.GetNext().GetNext()
                if Once == Twice:
                    return True
            return False


List = LinkedList()
Node1 = Node(2)
Node2 = Node(5)
Node3 = Node(8)
Node4 = Node(9)
Node5 = Node(14)
Node6 = Node(17)
Node7 = Node(20)
Node8 = Node(25)
Node9 = Node(27)
Node10 = Node(30)
List.AddNode(Node1)
List.AddNode(Node2)
List.AddNode(Node3)
List.AddNode(Node4)
List.AddNode(Node5)
List.AddNode(Node6)
List.AddNode(Node7)
List.AddNode(Node8)
List.AddNode(Node9)
List.AddNode(Node10)
List.ShowList()
Node10.SetNext(Node6)
print(List.isChain())
