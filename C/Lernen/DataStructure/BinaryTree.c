#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int Element;
    struct Node *Left;
    struct Node *Right;
} Node;

Node *Root = NULL;

int TreeAdd(int Element) {
    Node *newNode = (Node *)malloc(sizeof(Node));
    Node *Parent = NULL;
    Node *Current = NULL;
    if (newNode == NULL) {
        free(newNode);
        free(Current);
        free(Parent);
        return 0;
    }

    newNode->Element = Element;
    newNode->Left = NULL;
    newNode->Right = NULL;

    if (Root == NULL) {
        Root = newNode;
        return 1;
    } else {
        Current = Root;
        while (Current != NULL) {
            Parent = Current;
            if (Current->Element == newNode->Element) {
                printf("Already exists in list");
                free(Current);
                free(newNode);
                return 0;
                Current = Current->Left;

            } else if (Current->Element > newNode->Element) {
                Current = Current->Left;
            } else if (Current->Element < newNode->Element) {
                Current = Current->Right;
            }
        }
        if (newNode->Element < Parent->Element) {
            Parent->Left = newNode;
        } else if (newNode->Element > Parent->Element) {
            Parent->Right = newNode;
        }
        return 1;
    }
}

Node* Traverse(Node *CurrentNode) {
    if (CurrentNode == NULL) {
        return NULL;
    }

    Traverse(CurrentNode->Left);
    printf("%d\n", CurrentNode->Element);
    Traverse(CurrentNode->Right);

    return NULL;
}

int main() {
    TreeAdd(5);
    TreeAdd(8);
    TreeAdd(2);
    TreeAdd(3);
    TreeAdd(9);
    TreeAdd(7);
    TreeAdd(1);
    TreeAdd(6);
    TreeAdd(4);

    Node *CurrentNode = Root;

    Traverse(CurrentNode);

    return 0;
}
