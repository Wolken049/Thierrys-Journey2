#include <stdio.h>
#include <stdlib.h>

typedef struct Record {
	int Key;
	char *Name;
} Record;

Record Names[20];

void Initialise() {
	int i;
	Record Empty;
	Empty.Key = -1;
	Empty.Name[0] = '\0';
	for (i = 0; i < 20; i++) {
		Names[i] = Empty;
	}
}

int Hash(int Key) {
	return Key % 20;
}

void Add(Record NewRec) {
	int HashVal;
	HashVal = Hash(NewRec.Key);

	Names[HashVal] = NewRec;	
}

int main() {
	int i;
	Initialise();
	Record Josh;

	Josh.Key = 11;
	Josh.Name = "Josh";

	Add(Josh);

	for (i = 0; i < 20; i++) {
		printf("%d %s\n", Names[i].Key, Names[i].Name);
	}

	return 0;
}
