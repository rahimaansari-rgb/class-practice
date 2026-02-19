#include <cs50.h>
#include <stdio.h>

int main(void)

{int arr[5];
    

    for (int i = 0; i < 5; i++)
    {
        arr[i] = get_int("enter number %i: ", i + 1);
    }

    int min = arr[0];

    for (int i = 1; i < 5; i++)
    {
        if (arr[i] < min)

        {
            min = arr[i];
        }
    }

    printf("minimum number is: %i\n", min);
}
