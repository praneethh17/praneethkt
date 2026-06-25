#include <stdio.h>

#define SIZE 10

int hashTable[SIZE];

void insert(int key)
{
    int index = key % SIZE;

    while(hashTable[index] != -1)
        index = (index + 1) % SIZE;

    hashTable[index] = key;
}

void display()
{
    int i;

    for(i = 0; i < SIZE; i++)
        printf("%d : %d\n", i, hashTable[i]);
}

int main()
{
    int i;

    for(i = 0; i < SIZE; i++)
        hashTable[i] = -1;

    insert(15);
    insert(25);
    insert(35);

    display();

    return 0;
}
