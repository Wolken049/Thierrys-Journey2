class Node:
    def __init__(self, node):
        self.node = node
        self.next = None

class LinkedList:
    def __init__(self):
        self.Head = None

    def Add_Node(self, new_node):
        self.New_node = new_node

        if self.Head is None:
            self.Head = new_node

        else:
            Current = self.Head
            while Current.next:
                Current = Current.next
            Current.next = new_node
    def Traverse(self):
        Current = self.Head
        Output = ""

        while Current:
            Output += f"{Current.node} "
            Current = Current.next
        print(Output)

    def Remove(self, Remove_Node):
        Current = self.Head
        Previous = None
        while Current:
            if Current == Remove_Node:
                if Previous is None:
                    self.Head = Current.next
                else:
                    Previous.next = Current.next
                return True

            Previous = Current
            Current = Current.next
        return False

    def Occurance(self):
        Current = self.Head #Initialise
        CheckPointer = self.Head #Initialise
        CheckList = [] #inisitialise array
        while Current:
            if Current.node not in CheckList: #Checks if the value is already in array
                CheckList.append(Current.node) #if not it stores the value tin case it will appear again latter
                Current = Current.next #goes to next node
            else: #The value repeats
                while CheckPointer.node != Current.node: #Makes the check pointer go through the array to find the original
                    CheckPointer = CheckPointer.next #Goes to next node if the value doesn't match
                self.Remove(CheckPointer) #Removes the original
                self.Remove(Current) #removes the duplicate
                Current = Current.next #goes to next node
                CheckPointer = self.Head #starts from the beginning  incase a duplicate appears and the original is before the first value we took




Node1 = Node(5)
Node2 = Node(4)
Node3 = Node(2)
Node4 = Node(1)
Node5 = Node(6)
Node6 = Node(5)
Node7 = Node(8)
Node8 = Node(9)

List = LinkedList()

List.Add_Node(Node1)
List.Add_Node(Node2)
List.Add_Node(Node3)
List.Add_Node(Node4)
List.Add_Node(Node5)
List.Add_Node(Node6)
List.Add_Node(Node7)
List.Add_Node(Node8)

List.Traverse()

List.Occurance()

List.Traverse()


