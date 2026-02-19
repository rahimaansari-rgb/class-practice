#include <cs50.h>
#include <stdio.h>

int main(void)

{
    int arr[5];
    int positive = 0;
    int negative = 0;

    for (int i = 0; i < 5; i++)

    {
        arr[i] = get_int("enter number %i: ", i + 1);

    }

    for (int i = 0; i < 5; i++)

    {
        if (arr[i] > 0)
        {
            positive++;
        }

        else if (arr[i] < 0)

        {
            negative++;
        }
    }

    printf("positive: %i\n", positive);
    printf("negative: %i\n", negative);
}
