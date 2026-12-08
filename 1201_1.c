#include <stdio.h>

float average(int num[], int size) 
{
    int i;
    int sum = 0;
    for (i = 0; i < size; i++) 
    {
        sum += num[i];
    }
    return (float)sum / size;
}

int main() 
{
    int num[100];
    int n, i, size;
    float avg;

    printf("請輸入參加人數：");
    scanf("%d", &n);

    for (i = 0; i < n; i++) 
    {
        printf("請輸入第%d位參加者的幸運指數：", i + 1);
        scanf("%d", &num[i]);
    }
    size = sizeof(num) / sizeof(num[0]);
    avg = average(num, n);

    printf("參加人數：%d\n", n);
    printf("陣列容量：%d\n", size);
    printf("平均幸運指數：%.2f\n", avg);

    return 0;
}