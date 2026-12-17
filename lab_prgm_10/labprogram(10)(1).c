#include <stdio.h>
#define MAX 100
#define EMPTY -1

int hashTable[MAX];
int m;

void insert(int key) {
    int index = key % m;
    int count = 0;
    while (count < m && hashTable[index] != EMPTY) {
        index = (index + 1) % m;    /* linear probing */
        count++;
    }
    if (count == m) {
        printf("Hash table is full, key %d not stored\n", key);
        return;
    }
    hashTable[index] = key;
}

void display(void) {
    printf("\nAddress  Key\n");
    for (int i = 0; i < m; i++) {
        if (hashTable[i] == EMPTY)
            printf("  %02d     ----\n", i);
        else
            printf("  %02d     %d\n", i, hashTable[i]);
    }
}

int main(void) {
    int n, key;

    printf("Table size m (up to %d): ", MAX);
    scanf("%d", &m);
    if (m > MAX)
        m = MAX;

    for (int i = 0; i < m; i++)
        hashTable[i] = EMPTY;

    printf("Number of employee records N: ");
    scanf("%d", &n);

    printf("Enter %d four-digit keys: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &key);
        insert(key);
    }

    display();
    return 0;
}
