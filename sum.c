#include <stdio.h>

double findAverage(double arr[], int n)
{
    double sum = 0.0;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }
    return sum / n;
}

int main()
{
    int N;
    scanf("%d", &N);

    double A[N];
    for (int i = 0; i < N; i++)
    {
        scanf("%lf", &A[i]);
    }

    double avg = findAverage(A, N);

    printf("%.6lf\n", avg);
    return 0;
}
