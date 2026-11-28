#include <stdio.h>

int main()
{
    float marks;

    printf("Enter marks: ");
    scanf("%f", &marks);

    if (marks >= 40.0 && marks <= 100.0)
    {
        printf("Pass\n");
    }
    else if (marks >= 0.0 && marks < 40.0)
    {
        printf("Fail\n");
    }
    else
    {
        printf("Invalid marks!\n");
    }

    return 0;
}
