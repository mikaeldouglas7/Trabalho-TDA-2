#include <stdio.h>
#include <string.h>

int main() {

    // ARRAY de nomes
    char nomes[5][20] = {
        "Ana",
        "Joao",
        "Maria",
        "Carlos",
        "Bruno"
    };

    char busca[20];
    int encontrado = 0;

    // SEQUÊNCIA
    printf("=== Sistema de Busca de Nomes ===\n\n");
    printf("Digite um nome para buscar: ");
    scanf("%s", busca);

    printf("\nResultados:\n");

    // REPETIÇÃO
    for (int i = 0; i < 5; i++) {

        // CONDICIONAL COM STRING
        if (strcmp(nomes[i], busca) == 0) {
            printf("Nome encontrado: %s\n", nomes[i]);
            encontrado = 1;
        }
    }

    // CONDICIONAL FINAL
    if (!encontrado) {
        printf("Nenhum nome corresponde à busca.\n");
    }

    printf("\nFim do programa!\n");

    return 0;
}

