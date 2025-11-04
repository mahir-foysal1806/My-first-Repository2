    #include <stdio.h>
    double avarage(double arr[], int N)
    {
        double sum = 0.0;
        for (int i = 0; i < N; i++)
        {
            sum += arr[i];
        }
        return sum / (double)N;
    }
     
    int main()
    {
        int N;
        scanf("%d", &N);
        double arr[N];
        for (int i = 0; i < N; i++)
        {
            scanf("%lf", &arr[i]);
        }
        double ava = avarage(arr, N);
        printf("%.7lf", ava);
     
        return 0;
    }