#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int M, N;
    int data[20][20];
    int count = 0;

    printf("Enter M and N (3-19): ");
    scanf("%d %d", &M, &N);

    if (M <= 2 || M >= 20 || N <= 2 || N >= 20) {
        printf("Invalid size!\n");
        return 1;
    }

    srand(time(NULL)); 

    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            int isDuplicate;
            int randomNumber;

            do {
                isDuplicate = 0; 
                randomNumber = (rand() % 101) + 100; 
                for (int r = 0; r <= i; r++) {
                    for (int c = 0; c < (r == i ? j : N); c++) {
                        if (data[r][c] == randomNumber) {
                            isDuplicate = 1; 
                            break;
                        }
                    }
                    if (isDuplicate) break;
                }
            } while (isDuplicate); 

            data[i][j] = randomNumber;
        }
    }

    printf("\nGenerated 2D Array (%d x %d):\n", M, N);
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            printf("%d\t", data[i][j]);
        }
        printf("\n");
    }

    return 0;
}
