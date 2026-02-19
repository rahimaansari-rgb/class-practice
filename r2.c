#include <stdio.h>
#include <cs50.h>
int main (void)
{

    int arr[5];
    int sum = 0;
    float average;

    for (int i = 0; i<5; i++)
    {

arr[i] =get_int ("enter num %d: ", i +1);
}
for (int i = 0; i<5; i++)
{
    sum += arr[i];
}
average =(float) sum/5;
printf("total sum = %d\n ", sum);
printf("average = %.2f\n", average);
}
