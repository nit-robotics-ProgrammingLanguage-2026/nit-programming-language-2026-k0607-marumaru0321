#include <stdio.h>

int main(void)
{
    int n;
    int count = 0;

    if (scanf("%d", &n) != 1) {
        return 1;
    }

    if (n < 0) {
        printf("NG\n");
    } else {
        for (int i = 0; i <= 50; i++) {
            for (int j = 0; j <= 50; j++) {
                if (i + j == n) {
                    count++;
                }
            }
        }
        printf("%d\n", count);
    }

    return 0;
}