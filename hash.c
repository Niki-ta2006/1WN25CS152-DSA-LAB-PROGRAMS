
#include <stdio.h>

int main()
{
    int ht[100], m, n, i, key, index, j;

    printf("Enter size of hash table: ");
    scanf("%d", &m);

    for(i = 0; i < m; i++)
        ht[i] = -1;

    printf("Enter number of employee records: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter 4-digit employee key: ");
        scanf("%d", &key);

        index = key % m;

        j = 0;

        while(ht[(index + j) % m] != -1 && j < m)
            j++;

        if(j == m)
        {
            printf("Hash table is full. Key %d cannot be inserted\n", key);
        }
        else
        {
            index = (index + j) % m;
            ht[index] = key;

            printf("Key %d inserted at address %d\n", key, index);
        }
    }

    printf("\nHash Table:\n");
    printf("Address\tKey\n");

    for(i = 0; i < m; i++)
    {
        printf("%d\t", i);

        if(ht[i] == -1)
            printf("Empty\n");
        else
            printf("%d\n", ht[i]);
    }

    return 0;
}
