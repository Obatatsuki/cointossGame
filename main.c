#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL));
    int heads = 0;
    int tails = 0;
    char name[50];
    printf("Who are you? > ");
    scanf("%s", name);
    printf("Hello, %s!\n", name);
    printf("Tossing a coin...\n");

    for (int i = 1; i <= 3; i++) {
        int coin = rand() % 2;
        if (coin == 0) {
            printf("Round %d: Heads\n", i);
            heads++;
        } else {
            printf("Round %d: Tails\n", i);
            tails++;
        }
    }
    printf("Heads: %d, Tails: %d\n", heads, tails);
    if (heads > tails) {
      printf("%s won\n", name);
    } else {
      printf("%s lost\n", name);
    }
    return 0;
}
