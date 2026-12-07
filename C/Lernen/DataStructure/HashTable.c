#include <stdio.h>
#include <stdlib.h>

typedef struct Record {
	int Key;
	char *Name;
} Record;

typedef struct Extra {
	Record Entity;
	int Position;
} Extra;

Record Names[20];
Record Stored[20];

void Set_Empty(Record *r) {
	r->Key = -1;
	r->Name = NULL;
}

void Initialise() {
	int i;
	Record Empty;
	Set_Empty(&Empty);
	for (i = 0; i < 20; i++) {
		Names[i] = Empty;
		Stored[i] = Empty;
	}
}

int Hash(int Key) {
	return Key % 20;
}

void Add(Record NewRec) {
	int i;
	int HashVal;
	Record Empty;
	Set_Empty(&Empty);
	for (i = 0; i < 20; i++) {
		if (Stored[i].Name == NULL) {
			Stored[i] = NewRec;
			break;
		}
	}
	HashVal = Hash(NewRec.Key);

	Names[HashVal] = NewRec;
}

int Remove(int Key){
	int HashVal;
	Record Empty;
	Set_Empty(&Empty);
	HashVal = Hash(Key);
	if (Names[HashVal].Key != -1) {
		Names[HashVal] = Empty;
		return 1;
	} else {
		return -1;
	}
}

void Update(int Target, int Change) {
	int HashVal = Hash(Target);
	Record Switch = Names[HashVal];
	Switch.Key = Change;

	HashVal = Hash(Change);

	printf("Test: %d\n", HashVal);

	Remove(Target);
	Add(Switch);
	printf("Updated\n");
}

void Clear() {
	int i;
	Record Empty;
	Set_Empty(&Empty);

	for (i = 0; i < 20; i++) {
		if (Names[i].Key != Empty.Key) {
			Names[i] = Empty;
		}
		Stored[i] = Empty;
	}
	printf("Cleared\n");
}

char * get_wKey(int Key) {
	int HashVal = Hash(Key);
	if (Names[HashVal].Key == -1) {
		return NULL;
	} else {
		return Names[HashVal].Name;
	}
}

int get_wName(char * Target) {
	int i;
	int HashVal = -1;
	for (i = 0; i < 20; i++) {
		if (Stored[i].Name == Target) {
			HashVal = Hash(Stored[i].Key);
			break;
		} else if (Stored[i].Name == NULL) {
			break;
		}
	}

	if (HashVal == -1) {
		return -1;
	} else {
		return HashVal;
	}
}

int main() {
	int i;
	Record Found;
	Initialise();
	Record Josh;
	Record Derek;
	Record Tim;

	Josh.Key = 111;
	Josh.Name = "Josh";

	Derek.Key = 230;
	Derek.Name = "Derek";

	Tim.Key = 500;
	Tim.Name = "Tim";

	Add(Josh);
	Add(Derek);
	Add(Tim);

	printf("Before: \n");
	for (i = 0; i < 20; i++) {
		printf("%d %s\n", Names[i].Key, Names[i].Name);
	}

	Update(111, 113);

	printf("After: \n");
	for (i = 0; i < 20; i++) {
		printf("%d %s\n", Names[i].Key, Names[i].Name);
	}

	char *Find1 = get_wKey(113);
	char *Find2 = get_wKey(111);

	if (Find1 == NULL) {
		printf("No one with your ID is stored\n");
	} else {
		printf("%s\n", Find1);
	}

	if (Find2 == NULL) {
		printf("No one with your ID is stored\n");
	} else {
		printf("%s\n", Find2);
	}

	printf("Those stored: \n");
	for (i = 0; i < 20; i++) {
		if (Stored[i].Name == NULL) {
			break;
		}
		printf("%d %s\n", Stored[i].Key, Stored[i].Name);
	}

	Clear();
	for (i = 0; i < 20; i++) {
		printf("%d %s\n", Names[i].Key, Names[i].Name);
	}

	return 0;
}
