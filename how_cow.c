#include <stdio.h>

int main(void)
{
    int t;
    int x1, y1, x2, y2;
    int cow;
    int i;
    int j;

    scanf("%d", &t);

    for (j = 1; j <= t; j++)
    {
        scanf("%d %d %d %d", &x1, &y1, &x2, &y2);
        scanf("%d", &cow);
        printf("Case %d:\n", j);

        for (i = 1; i <= cow; i++)
        {
            int xx, yy;
            scanf("%d %d", &xx, &yy);

            if (xx < x1 || xx > x2)
            {
                printf("No\n");
            }
            else if (yy < y1 || yy > y2)
            {
                printf("No\n");
            }
            else
            {
                printf("Yes\n");
            }
        }
    }
    return 0;
}
