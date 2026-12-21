#include <stdio.h>

int main(void)
{
    int table[10];
    int n;
    int key;
    int target;
    int h;
    int pos;
    int probes = 0;
    int idx = -1;

    for (int i = 0; i < 10; i++)
    {
        table[i] = -1;
    }

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &key);

        h = key % 10;

        for (int step = 0; step < 10; step++)
        {
            pos = (h + step) % 10;

            if (table[pos] == key)
            {
                break;
            }

            if (table[pos] == -1)
            {
                table[pos] = key;
                break;
            }
        }
    }

    scanf("%d", &target);

    h = target % 10;

    for (int step = 0; step < 10; step++)
    {
        pos = (h + step) % 10;
        probes++;

        if (table[pos] == target)
        {
            idx = pos;
            break;
        }

        if (table[pos] == -1)
        {
            break;
        }
    }

    printf("idx=%d probes=%d\n", idx, probes);

    return 0;
}
