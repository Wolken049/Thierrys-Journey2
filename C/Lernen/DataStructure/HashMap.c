#include <stdio.h>
#include <string.h>

typedef struct Record {
    int Key;
    char *Name;
} Record;

Record Names[10][10];
Record Stored[100];
int Count = 0;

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

void shift_left(int index) {
    int i;
    Record Empty;

    if (index < 0 || index >= Count) {
        return;
    }

    for (i = index; i < Count - 1; i++) {
        Stored[i] = Stored[i + 1];
    }

    Set_empty(&Empty);
    Stored[Count - 1] = Empty;
    Count -= 1;
}

void insert_sort(Record Arr[], int Count) {
    int i;
    Record Key;
    int Insert;

    for (i = 0; i < Count; i++) {
        Key = Arr[i];
        Insert = i - 1;
        while (Insert >= 0 && strcmp(Arr[Insert].Name, Key.Name) > 0) {
            Arr[Insert + 1] = Arr[Insert];
            Insert -= 1;
        }
        Arr[Insert + 1] = Key;
    }
}

int binary_search(Record Arr[], int Count, char *Target) {
    int Lower = 0;
    int Upper = Count - 1;
    int Middle;

    while (Lower <= Upper) {
        Middle = (Lower + Upper) / 2;

        if (Arr[Middle].Name == Target) {
            return Middle;
        } else if (strcmp(Arr[Middle].Name, Target) < 0) {
            Lower = Middle + 1;
        } else {
            Upper = Middle - 1;
        }
    }
    return -1;
}

void Add(Record NewRec) {
    int i;
    int Hashval = InitialHash(NewRec.Key);
    int Row = set_row(Hashval);
    int Col = HashColumn(Hashval);
    Record Empty;
    Set_empty(&Empty);
    for (i = 0; i < 100; i++) {
        if (Stored[i].Name == NULL) {
            Stored[i] = NewRec;
            Count += 1;
            break;
        }
    }

    Names[Row][Col] = NewRec;
    insert_sort(Stored, Count);

}

void Remove_Id(int Key) {
	int HashVal = InitialHash(Key);
	int Row = set_row(HashVal);
	int Col = HashColumn(HashVal);
    char *Temp = Names[Row][Col].Name;
	Record Empty;
	Set_empty(&Empty);
	if (Names[Row][Col].Key != -1) {
		Names[Row][Col] = Empty;
	}

	int Cord = binary_search(Stored, Count, Temp);
    if (Cord != -1) {
        shift_left(Cord);
    }
}

void Remove_Name(char *Name) {
	int i;
    int Tag;

    int Pos = binary_search(Stored, Count, Name);
    Tag = Stored[Pos].Key;

	Remove_Id(Tag);
}

void Update(int Target, int Change) {
    int HashVal = InitialHash(Target);
    int Row = set_row(HashVal);
    int Col = HashColumn(HashVal);
    Record Switch = Names[Row][Col];
    Switch.Key = Change;



    HashVal = InitialHash(Change);
    Row = set_row(HashVal);
    Col = HashColumn(HashVal);

    Remove_Id(Target);
    Add(Switch);

}

int main() {
    int i;
    int j;
    int k;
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
    for (k = 0; k < Count; k++) {
        printf("%s ",Stored[k].Name);
    }
    printf("\n");

    Remove_Id(879);
    Remove_Name("Mia");

    printf("\n");
    Update(239, 237);

    for (i = 0; i < 10; i++) {
        for (j = 0; j < 10; j++) {
            printf("{%d %s} ", Names[i][j].Key, Names[i][j].Name);
        }
        printf("\n");
    }
    for (k = 0; k < Count; k++) {
        printf("%s ",Stored[k].Name);
    }
}
