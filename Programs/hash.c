#include <stdio.h>
#include <stdlib.h>

#define EMPTY -1

int hashFunction(int key, int m) {
    return key % m;
}

int insertKey(int *ht, int m, int count, int key) {
    if (count >= m) {
        printf("Hash table is full. Cannot insert key %d.\n", key);
        return count;
    }

    int index = hashFunction(key, m);
    while (ht[index] != EMPTY) {
        index = (index + 1) % m;
    }

    ht[index] = key;
    return count + 1;
}

void displayTable(const int *ht, int m) {
    printf("\nHash Table Contents:\n");
    for (int i = 0; i < m; i++) {
        if (ht[i] == EMPTY) {
            printf("Address %02d -> [Empty]\n", i);
        } else {
            printf("Address %02d -> %04d\n", i, ht[i]);
        }
    }
}

int main(void) {
    int n, m, count = 0;

    printf("Enter number of employee records (N): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid number of records.\n");
        return 1;
    }

    printf("Enter hash table size M): ");
    if (scanf("%d", &m) != 1 || m <= 0 || m > 100) {
        printf("Invalid hash table size.\n");
        return 1;
    }

    int *ht = (int *)malloc(m * sizeof(int));
    if (ht == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (int i = 0; i < m; i++) {
        ht[i] = EMPTY;
    }

    for (int i = 0; i < n; i++) {
        int key;
        printf("Enter 4-digit key for employee %d: ", i + 1);
        if (scanf("%d", &key) != 1) {
            printf("Invalid key input.\n");
            free(ht);
            return 1;
        }
        count = insertKey(ht, m, count, key);
    }

    displayTable(ht, m);

    free(ht);
    return 0;
}
