#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int Element;
    struct Node *Next;
} Node;

Node *Head = NULL;
Node *Tail = NULL;
int Number = 0;

int Enqueue(int Element) {
    Node *newNode = (Node *)malloc(sizeof(Node));
    if (newNode == NULL) {
        return 0;
    }
    if (Number == 20) {
        return 0;
    } else if (Number == 0 ){
        newNode->Element = Element;
        newNode->Next = Tail;
        Head = newNode;
        Tail = newNode;
        Number = 1;
        return 1;
    } else {
        newNode->Element = Element;
        Tail->Next = newNode;
        Tail = Tail->Next;
        Number += 1;
        return 1;
    }
}

int Dequeue() {
    if (Head == NULL) {
        return 0;
    }
    if (Number == 0) {
        return 0;
    } else {

        Node *Temp = Head;
        int Value = Temp->Element;

        Head = Head->Next;
        free(Temp);
        Number -= 1;
        return Value;
    }
}

int main() {

    Enqueue(12);
    Enqueue(99);
    Enqueue(93);
    Enqueue(40);
    Enqueue(15);

    int Value = Dequeue();

    while (Value != 0) {
        printf("%d\n", Value);
        Value = Dequeue();
    }
}
