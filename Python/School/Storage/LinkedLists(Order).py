class Node:
    def __init__(self, Data):
        self.Data = Data
        self.Next = None

    def SetNext(self, NewNode):
        self.Next = NewNode

    def GetNext(self):
        return self.Next

class LinkedList:
    def __init__(self):
        self.Root = None

    def AddNode(self, NewNode):
        if self.Root is None:
            self.Root = NewNode
            return True
        else:
            CurrentNode = self.Root #Points to the node we are on
            NewData = NewNode.Data #Extracs he data from the Node we plan to add
            while CurrentNode.GetNext() is not None: #Stop once the list has ended
                if CurrentNode.GetNext().Data < NewNode.Data: #Checks whether the data is still smaller than the new data
                    CurrentNode = CurrentNode.GetNext() #if it is smaller than keeping moving foward
                else:
                    break #if it is larger stop checking
            NewNode.SetNext(CurrentNode.GetNext()) #Makes the newest node point to the node above it
            CurrentNode.SetNext(NewNode) #Makes the node we are on point to our new node instead
            return True
        return False


    def OutputList(self):
        if self.Root is None:
            print("Empty")
        else:
            Output = ""
            CurrentNode = self.Root
            while CurrentNode.GetNext() is not None:
                Output += f"{CurrentNode.Data} → "
                CurrentNode = CurrentNode.GetNext()
            Output += f"{CurrentNode.Data}"
            print(Output)

Letter1 = Node('A')
Numb1 = Node(1)
Letter2 = Node('B')
Numb2 = Node(2)
Letter4 = Node('D')
Numb4 = Node(4)
Letter5 = Node('E')
Numb5 = Node(5)


Letter3 = Node('C')
Letter6 = Node('F')
Numb3 = Node(3)
Numb6 = Node(6)

Alphabet = LinkedList()
Numbers = LinkedList()

Alphabet.AddNode(Letter1)
Alphabet.AddNode(Letter2)
Alphabet.AddNode(Letter4)
Alphabet.AddNode(Letter5)
Numbers.AddNode(Numb1)
Numbers.AddNode(Numb2)
Numbers.AddNode(Numb4)
Numbers.AddNode(Numb5)

print("Alphabet")
Alphabet.OutputList()
print("Numbers")
Numbers.OutputList()

Alphabet.AddNode(Letter3)
Alphabet.AddNode(Letter6)
Numbers.AddNode(Numb3)
Numbers.AddNode(Numb6)
print("Updated Alphabet")
Alphabet.OutputList()
print("Updated Numbers")
Numbers.OutputList()



