#include <stdio.h>
#include <stdlib.h>

int main() {
    float saldo = 1000.0;
    float valor;
    int opcao;

    do {
        printf("\n=== CAIXA ELETRONICO ===\n");
        printf("1 - Ver saldo\n");
        printf("2 - Depositar\n");
        printf("3 - Sacar\n");
        printf("4 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            printf("Saldo: R$ %.2f\n", saldo);
        }
        else if (opcao == 2) {
            printf("Valor do deposito: R$ ");
            scanf("%f", &valor);

            saldo += valor;
            printf("Deposito realizado!\n");
        }
        else if (opcao == 3) {
            printf("Valor do saque: R$ ");
            scanf("%f", &valor);

            if (valor <= saldo) {
                saldo -= valor;
                printf("Saque realizado!\n");
            } else {
                printf("Saldo insuficiente!\n");
            }
        }
        else if (opcao == 4) {
            printf("Encerrando...\n");
        }
        else {
            printf("Opcao invalida!\n");
        }

    } while (opcao != 4);

    return 0;
}
