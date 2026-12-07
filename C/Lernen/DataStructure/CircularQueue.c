#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int Element;
    struct Node *Next;
} Node;

Node *Root = NULL;
Node *Head = NULL;
Node *Tail = NULL;
int Number = 0;
int Iteration = 0;


int Enqueue(int Element) {
    Node *newNode = (Node *)malloc(sizeof(Node));
    if (newNode == NULL) {
        return 0;
    }

    if (Number == 0) {
        newNode->Element = Element;
        newNode->Next = NULL;
        Head = newNode;
        Tail = newNode;
        Root = newNode;
        Number = 1;
        return 1;
    } else if (Number < 20) {
        newNode->Element = Element;
        Tail->Next = newNode;
        Tail = Tail->Next;
        Number += 1;
        return 1;
    } else if (Number == 20) {
        Tail->Next = Root;
        Root = newNode;
        Iteration += 1;
    }
}
