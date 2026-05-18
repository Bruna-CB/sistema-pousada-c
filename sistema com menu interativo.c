#include <stdio.h>
#include <string.h>
#include <locale.h>

struct Reserva{
    int codigo;
    char nome[50];
    int quarto;
    int dias;
    int ocupado;
};

int main(){

    setlocale(LC_ALL,"Portuguese");

    struct Reserva quartos[5];

    int opcao;
    int i;
    int codigo = 1;

    for(i=0; i<5; i++){
        quartos[i].ocupado = 0;
    }

    do{

        printf("\n===== POUSADA RECANTO DAS PALMEIRAS =====");
        printf("\n1 - Nova Reserva");
        printf("\n2 - Listar Reservas");
        printf("\n3 - Cancelar Reserva");
        printf("\n4 - Consultar Quartos");
        printf("\n5 - Sair");

        printf("\nEscolha uma opcao: ");
        scanf("%d", &opcao);

        switch(opcao){

            case 1:{

                char nome[50];
                int numeroQuarto;
                int dias;

                printf("\nNome do hospede: ");
                scanf(" %[^\n]", nome);

                printf("Numero do quarto (1 a 5): ");
                scanf("%d", &numeroQuarto);

                printf("Quantidade de dias: ");
                scanf("%d", &dias);

                if(numeroQuarto < 1 || numeroQuarto > 5){

                    printf("\nQuarto invalido!");

                }else if(quartos[numeroQuarto-1].ocupado == 1){

                    printf("\nQuarto ocupado!");

                }else{

                    quartos[numeroQuarto-1].codigo = codigo;
                    strcpy(quartos[numeroQuarto-1].nome, nome);
                    quartos[numeroQuarto-1].quarto = numeroQuarto;
                    quartos[numeroQuarto-1].dias = dias;
                    quartos[numeroQuarto-1].ocupado = 1;

                    printf("\nReserva realizada com sucesso!");
                    printf("\nCodigo da reserva: %d", codigo);

                    codigo++;
                }

                break;
            }

            case 2:{

                printf("\n===== LISTA DE RESERVAS =====");

                for(i=0; i<5; i++){

                    if(quartos[i].ocupado == 1){

                        printf("\n\nCodigo: %d", quartos[i].codigo);
                        printf("\nNome: %s", quartos[i].nome);
                        printf("\nQuarto: %d", quartos[i].quarto);
                        printf("\nDias: %d", quartos[i].dias);
                    }
                }

                break;
            }

            case 3:{

                int codigoCancelar;
                int encontrado = 0;

                printf("\nDigite o codigo da reserva: ");
                scanf("%d", &codigoCancelar);

                for(i=0; i<5; i++){

                    if(quartos[i].codigo == codigoCancelar && quartos[i].ocupado == 1){

                        quartos[i].ocupado = 0;

                        printf("\nReserva cancelada!");

                        encontrado = 1;
                    }
                }

                if(encontrado == 0){

                    printf("\nReserva nao encontrada!");
                }

                break;
            }

            case 4:{

                printf("\n===== QUARTOS LIVRES =====");

                for(i=0; i<5; i++){

                    if(quartos[i].ocupado == 0){

                        printf("\nQuarto %d livre", i+1);
                    }
                }

                printf("\n\n===== QUARTOS OCUPADOS =====");

                for(i=0; i<5; i++){

                    if(quartos[i].ocupado == 1){

                        printf("\nQuarto %d ocupado", i+1);
                    }
                }

                break;
            }

            case 5:{

                printf("\nSistema encerrado!");
                break;
            }

            default:{

                printf("\nOpcao invalida!");
            }
        }

    }while(opcao != 5);

    return 0;
}
