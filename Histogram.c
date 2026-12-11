#include <stdio.h>
#include <time.h>
#include <stdlib.h>

#define COLS 150
#define ROWS 12
#define POINTS 9999
#define debug 0

void debugIntArr(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
void debugFloatArr(float arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%f ", arr[i]);
    }
    printf("\n");
}
void lineBreak()
{
    printf("\n---------\n");
}
void generateData(float arr[], int n)
{
    srandom(time(NULL));

    for (int i = 0; i < n; i++)
    {
        arr[i] = random() / (float)RAND_MAX;
    }
    // debugFloatArr(arr, n);
}
void printHistogram(int bucket[], int n, int maxNum)
{
    int height;
    printf("\n");
    for (int i = 0; i < ROWS; i++)
    {
        height = (ROWS - 1 - i);
        for (int j = 0; j < n; j++)
        {
            if (bucket[j] > height)
            {
                printf("\u2588");
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }
}
void relativeScaling(int bucket[], int n, int max)
{
    float scaleVal;
    int canScale = 0;
    if (max < 0)
        scaleVal = 0;
    else
    {
        canScale = 1;
    }

    for (int i = 0; i < n; i++)
    {
        if(canScale) scaleVal = (ROWS / (float) max) * bucket[i];

        int before = bucket[i];
        if(debug) printf("\nRatio: %f", scaleVal);

        bucket[i] = scaleVal;
        if(debug) printf("\nBucket B: %d A: %d\n", before, bucket[i]);
    }
}

int main()
{
    float arr[POINTS];

    generateData(arr, POINTS);

    int bucket[COLS] = {};
    int maxNum = 0;
    for (int i = 0; i < POINTS; i++)
    {
        int bucketIndex = arr[i] * COLS;
        bucket[bucketIndex]++;

        if (bucket[bucketIndex] > maxNum)
        {
            maxNum = bucket[bucketIndex];
        }
    }
    if(debug) printf("\nMAX: %d", maxNum);
    relativeScaling(bucket, COLS, maxNum);
    if(debug) lineBreak();
    if(debug) debugIntArr(bucket, COLS);
    printHistogram(bucket, COLS, maxNum);
    printf("\n");
}
