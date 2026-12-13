#include <stdio.h>

#define NUM 10

int main(void)
{
    int i;
    int data[NUM];
    int sum = 0;
    double avg;

    for (i = 0; i < NUM; i++) {
        if (i < NUM - 1) {
            scanf("%d,", &data[i]);
        } else {
            scanf("%d", &data[i]);
        }
    }

    for (i = 0; i < NUM; i++) {
        sum += data[i];
    }

    avg = (double)sum / NUM;

    printf("%.2f\n", avg);

    return 0;
}
