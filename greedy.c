#include <stdio.h>
int main()
{
    // P = {30, 40, 90, 77, 45}
    // W = {5, 10, 25, 22, 15}
    
    // P[1:n]--> profit array
    // W[1:n]--> weight array
    // c --> capacity of the knapsack
    // n --> number of items
    // for max profit, sort the items in decreasing order of wt. such that Pi/Wi >= P(i+1)/W(i+1)
    // 1<=i<=n
    float p[5] = {30, 40, 90, 77, 45};
    float w[5] = {5, 10, 25, 22, 15};
    int i, n;
    n = 5;
    float P, c; 
    float x[5]={0};

    for (i = 0; i < n; i++)
    {
        x[i] = 0.0;
    }
    for (i = 0; i < n; i++)
    {
        printf("%f\t",x[i]);
    }
    P = 0.0;
    c = 60;
    i=0;
    while(i<n)
    {
        if(w[i]>c)
        {
            break;
        }
        else
        {
            x[i] = 1.0;
            P = P + p[i];
            c = c - w[i];
        }
        i++;
    }
    if(i<n)
        {
            x[i] = c/(w[i]*1.0);
            P = P + (x[i]*p[i]);
        }
    printf("Profit = %f\n", P);
    for (i = 0; i < n; i++)
    {
        printf("K%f\t",x[i]);
    }
    printf("\nHi");
    
}
