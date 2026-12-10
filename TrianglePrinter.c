#include <stdio.h>
// Program takes user input for width of triangle and prints that triangle in terminal using unicode char \u2588 and spaces

void printPyramid(int n)
{
    n += 2; //it's working don't touch it!
    
   // makes even 'n' odd 
    if(n % 2 == 0) n++;

    // range that expands downwards
    int mid = n / 2;
    int left_R = mid;
    int right_R = mid;

    for (int i = 0; !(right_R == n - 1); i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (j >= left_R && j <= right_R)
            {
                printf("\u2588");
            }
            else
            {
                printf(" ");
            }
        }
        left_R--;  // moves towards left on number line
        right_R++; // moves towards right on number line
        printf("\n");
    }
    for (int i = 0; i < n; i++)
        printf("=");
}
int main()
{
    printf("\n");
    printf("=={ TRIANGLE PRINTING PRESS }==");
    printf("\n\n");
    int n = 17;
    // input
    printf("Enter Width of Triangle: ");
    scanf("%d", &n);
    printf("\n");
    if (n <= 0) printf("Please Enter Positive Number\n");
    else {

        printPyramid(n);
    }
}
