#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#define COLS 100
#define POINTS 400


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

void generateData(float arr[], int n)
{
    srandom(time(NULL));

    for (int i = 0; i < n; i++)
    {
        arr[i] = random() /(float) RAND_MAX;
    }
    // debugFloatArr(arr, n);
}
void printHistogram(int bucket[], int n, int maxNum)
{
    int height;
    printf("\n");
    for(int i = 0; i < maxNum ; i++)
    { 
         height = maxNum - 1 - i;
        for(int j = 0; j < n; j++)
        {
            if(bucket[j] > height)
            {
                printf("\u2588");
            }
            else{
                printf(" ");
            }
        }
        printf("\n");
    }

}

int main()
{
    float arr[POINTS];
    generateData(arr, POINTS);

    int bucket[COLS] = {};
    int maxNum = 0;
    for(int i = 0; i < POINTS; i++)
    {
        int bucketIndex = arr[i] * COLS; 
        bucket[bucketIndex]++;

        if(bucket[bucketIndex] > maxNum) 
        {
            maxNum = bucket[bucketIndex];
        }
    }
    debugIntArr(bucket, COLS);
    printf("\nMAX: %d", maxNum);
   
    printHistogram(bucket, COLS, maxNum);
}
