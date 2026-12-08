#include <stdio.h>
#include <stdlib.h>

typedef struct Record {
    int Key;
    char *Name;
} Record;

Record Names[10][10];
Record Store[100];

void Set_empty(Record *r) {
    r->Key = -1;
    r->Name = NULL;
}

void initialise() {
    int i;
    int j;
    Record Empty;
    Set_empty(&Empty);
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 10; j++) {
            Names[i][j] = Empty;
        }
    }
}

int InitialHash(int Key) {
    return Key % 100;
}

int set_row(int Hash) {
    return Hash / 10;
}

int HashColumn(int Hash) {
    return Hash % 10;
}

void Add(Record NewRec) {
    int i;
    int Hashval = InitialHash(NewRec.Key);
    int Row = set_row(Hashval);
    int Col = HashColumn(Hashval);
    Record Empty;
    Set_empty(&Empty);
    for (i = 0; i < 100; i++) {
        if (Store[i].Name == NULL) {
            Store[i] = NewRec;
            break;
        }
    }

    Names[Row][Col] = NewRec;

}

void Remove_Id(int Key) {
	int HashVal = InitialHash(Key);
	int Row = set_row(Hashval);
	int Col = HashColumn(Hashval);
	Record Empty;
	Set_empty(Empty);
	if (Names[Row][Col].Key != -1) {
		Names[Row][Col] = Empty;
	} 
}

void Remove_Name(char *Name) {
	int i;
	for (i = 0; i < 100; i++) {
		if (Stored[i].Name = Name) {
			Key = Stored[i].Key;
			break;
		}
	}

	Remove_Id(Key);
}

int main() {
    int i;
    int j;
    initialise();
    Record Josh;
    Record Derek;
    Record Theia;
    Record Tim;
    Record Ellie;
    Record Mia;
    Record Theo;
    Record Maya;

    Josh.Key = 121;
    Josh.Name = "Josh";

    Derek.Key = 879;
    Derek.Name = "Derek";

    Theia.Key = 444;
    Theia.Name = "Theia";

    Tim.Key = 330;
    Tim.Name = "Tim";

    Ellie.Key = 558;
    Ellie.Name = "Ellie";

    Mia.Key = 914;
    Mia.Name = "Mia";

    Theo.Key = 239;
    Theo.Name = "Theo";

    Maya.Key = 768;
    Maya.Name = "Maya";

    Add(Josh);
    Add(Derek);
    Add(Theia);
    Add(Tim);
    Add(Ellie);
    Add(Mia);
    Add(Theo);
    Add(Maya);

    for (i = 0; i < 10; i++) {
        for (j = 0; j < 10; j++) {
            printf("{%d %s} ", Names[i][j].Key, Names[i][j].Name);
        }
        printf("\n");
    }
}
