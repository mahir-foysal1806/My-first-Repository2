#include <stdio.h>
int main()
{

    while (1)
    {
        int X, Y, sum = 0, N;
        scanf("%d", &N);
        while (N--)
        {
            scanf("%d %d", &X, &Y);

            if (X <= 0 || Y <= 0)
            {
                break;
            }
            else if (X > Y)
            {
                int temp = X;
                X = Y;
                Y = temp;
            }
            for (int i = X; i <= Y; i++)
            {
                if (i % 2 != 0)
                {
                    sum += i;
                }
            }

            printf("%d \n", sum);
        }

        return 0;
    }
}