#include <stdio.h>

int main()
{
    int season;

    printf("Enter season code (1=Summer, 2=Rainy, 3=Winter): ");
    scanf("%d", &season);

    switch (season)
    {
        case 1:
            printf("Summer\n");
            break;

        case 2:
            printf("Rainy\n");
            break;

        case 3:
            printf("Winter\n");
            break;

        default:
            printf("Invalid season code!\n");
    }

    return 0;
}
