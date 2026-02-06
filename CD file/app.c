#include <stdio.h>
#include <string.h>
#include <ctype.h>

int n;
char prod[20][20];
char first[26][20];
int firstCount[26];
int hasEpsilon[26];

int isPresent(int nt, char c)
{
    for (int i = 0; i < firstCount[nt]; i++)
        if (first[nt][i] == c)
            return 1;
    return 0;
}

void addFirst(int nt, char c)
{
    if (c == '#') return;            // ❌ NEVER add epsilon here
    if (!isPresent(nt, c))
        first[nt][firstCount[nt]++] = c;
}

void findFirst(char symbol, int nt)
{
    // terminal
    if (!isupper(symbol))
    {
        addFirst(nt, symbol);
        return;
    }

    for (int i = 0; i < n; i++)
    {
        if (prod[i][0] == symbol)
        {
            int allEpsilon = 1;

            for (int j = 2; prod[i][j] != '\0'; j++)
            {
                char rhs = prod[i][j];

                if (!isupper(rhs))
                {
                    addFirst(nt, rhs);
                    allEpsilon = 0;
                    break;
                }
                else
                {
                    findFirst(rhs, nt);

                    if (!hasEpsilon[rhs - 'A'])
                    {
                        allEpsilon = 0;
                        break;
                    }
                }
            }

            if (allEpsilon)
                hasEpsilon[nt] = 1;
        }
    }
}

int main()
{
    printf("Enter number of productions: ");
    scanf("%d", &n);

    printf("Enter productions (use # for epsilon):\n");
    for (int i = 0; i < n; i++)
        scanf("%s", prod[i]);

    for (int i = 0; i < 26; i++)
    {
        firstCount[i] = 0;
        hasEpsilon[i] = 0;
    }

    // detect epsilon productions
    for (int i = 0; i < n; i++)
    {
        if (prod[i][2] == '#')
            hasEpsilon[prod[i][0] - 'A'] = 1;
    }

    // compute FIRST
    for (int i = 0; i < n; i++)
        findFirst(prod[i][0], prod[i][0] - 'A');

    // print FIRST sets
    printf("\n--- FIRST Sets ---\n");
    for (int i = 0; i < 26; i++)
    {
        if (firstCount[i] > 0 || hasEpsilon[i])
        {
            printf("FIRST(%c) = { ", i + 'A');
            for (int j = 0; j < firstCount[i]; j++)
                printf("%c ", first[i][j]);
            if (hasEpsilon[i])
                printf("# ");
            printf("}\n");
        }
    }

    return 0;
}
