#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) {
        return 1;
    }
    if (n < 2) {
        printf("0\n");
        return 0;
    }
    unsigned char *is_composite = (unsigned char *)calloc((size_t)n + 1, sizeof(unsigned char));
    if (is_composite == NULL) {
        return 1;
    }
    is_composite[0] = 1;
    is_composite[1] = 1;
    for (long long i = 2; i * i <= n; i++) {
        if (!is_composite[i]) {
            for (long long j = i * i; j <= n; j += i) {
                is_composite[j] = 1;
            }
        }
    }
    int count = 0;
    for (int i = 2; i <= n; i++) {
        if (!is_composite[i]) {
            count++;
        }
    }
    printf("%d\n", count);
    free(is_composite);
    return 0;
}
