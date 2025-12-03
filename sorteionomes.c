#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int qtd, i;

    printf("Quantos nomes deseja cadastrar? ");
    scanf("%d", &qtd);

    // Limpa buffer do teclado
    getchar();

    char nomes[qtd][100];

    for (i = 0; i < qtd; i++) {
        printf("Digite o nome %d: ", i + 1);
        fgets(nomes[i], 100, stdin);

        // Remove \n do final da string (enter)
        int j = 0;
        while (nomes[i][j] != '\0') {
            if (nomes[i][j] == '\n') {
                nomes[i][j] = '\0';
                break;
            }
            j++;
        }
    }

    // Inicializa semente do sorteio
    srand(time(NULL));

    // Sorteia índice
    int indice = rand() % qtd;

    printf("\n===== RESULTADO DO SORTEIO =====\n");
    printf("Nome sorteado: %s\n", nomes[indice]);

    return 0;
}
