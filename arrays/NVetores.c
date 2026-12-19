#include <stdio.h>
#include <locale.h>
// Manipulating a vector of N characters.

int main() {
    setlocale(LC_ALL,"Portuguese");
    int progressionLoop, termN, vector[termN];

    printf("Digite o valor de N: ");
    scanf("%d", &termN); // Read N.

    for(progressionLoop = 0; progressionLoop <= termN-1; progressionLoop++) {
        printf("Informe o valor da posição %d: ", progressionLoop);
        scanf("%d", &vector[progressionLoop]);
    }

    for(progressionLoop = 0; progressionLoop<=termN-1; progressionLoop++){
        printf("v[%d] = %d\n", progressionLoop, vector[progressionLoop]);
    }

  return 0;
}
