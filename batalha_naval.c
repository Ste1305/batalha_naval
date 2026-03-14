#include <stdio.h>
#define DIM 10 //definindo costante da dimensão do tabuleiro

//prototipo da função que mostra o tabuleiro
void mostraTabuleiro(int t[DIM][DIM], int titulo_linhas[], char titulo_colunas[]);
//prototipo das funções dos barcos
void barco1(int t[DIM][DIM], int x, int y, int len);
void barco2(int t[DIM][DIM], int x, int y, int len);
void barco3(int t[DIM][DIM], int x, int y, int len);
void barco4(int t[DIM][DIM], int x, int y, int len);


int main(){
 
    int tabuleiro[DIM][DIM] = {0}; //declarando e inicializando matriz 10 x 10, imprimindo 0 a cada indice
    int linhas[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10}; // vetor dos titulos das linhas
    int escolhaBarco;
    char colunas[] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'L'}; //vetor dos titulos das colunas
    char escolhaMenu; //escolha no menu principal (sim/não)
    int x1, x2, x3, x4, y1, y2, y3, y4, len1, len2, len3, len4; //input do usuario para ordenadas tabuleiro, abscissas e tamanho do barco
     

    do{ //do_while para que o menu seja recursivo até escolher sair
        printf("\t***JOGO DA BATALHA NAVAL***\n\n"); 
        printf("T - Mostrar o Tabuleiro\nR - Exibir as Regras\nS - Sair do jogo\n"); 
        scanf(" %c", &escolhaMenu);

        switch(escolhaMenu){
            // mostra o tabuleiro inteiro
            case 't':
            case 'T': mostraTabuleiro(tabuleiro, linhas, colunas); 
            do{ //posicionando os barcos um por um até escolher terminar
                printf("\n\t***Posicione os seus barcos***\n");
                printf("1 - Barco 1, horizontal\n2 - Barco 2, vertical\n3 - Barco 3, diagonal ascendente\n4 - Barco 4, diagonal descendente\n9 - Terminar\n"); scanf("%d", &escolhaBarco);
                //verifica se a entrada do usuario for correta, nos parametros
                if(escolhaBarco == 0 || (escolhaBarco > 4 && escolhaBarco < 8) || escolhaBarco > 9){ 
                    printf("\t***Escolha invalida***\n"); continue;;
                } 
                switch(escolhaBarco){ //cada case recolhe os dados do usuario e chama a função do barco correspondente
                    case 1: printf("Entre com a linha, a coluna e o tamanho do Barco 1: \n"); scanf("%d %d %d", &x1, &y1, &len1);
                        barco1(tabuleiro, x1, y1, len1); break;
                    case 2: printf("Entre com a linha, a coluna e o tamanho do Barco 2: \n"); scanf("%d %d %d", &x2, &y2, &len2);
                        barco2(tabuleiro, x2, y2, len2); break;
                    case 3: printf("Entre com a linha, a coluna e o tamanho do Barco 3: \n"); scanf("%d %d %d", &x3, &y3, &len3);
                        barco3(tabuleiro, x3, y3, len3); break;
                    case 4: printf("Entre com a linha, a coluna e o tamanho do Barco 4: \n"); scanf("%d %d %d", &x4, &y4, &len4);
                        barco4(tabuleiro, x4, y4, len4); break;
                    case 9: printf("Esse é o seu tabuleiro com os barcos posicionados: \n"); //sem break, para aproveitar do break-through
                        mostraTabuleiro(tabuleiro, linhas, colunas);
                }
            } while(escolhaBarco != 9);//se o valor for igual a 9 o posicionamento terminou
            break;
            //aba do menu que mostra as regras do jogo e os tipos de navios a serem posicionados
            case 'r':
            case 'R': printf("Posicione os seus barcos e tente afundar os barcos do adversario antes que ele/a descubra a localização dos seus!\n");
                printf("Você pode posicionar 4 barcos:\n1 em vertical\n1 em horizontal\n1 em diagonal ascendente\n1 em diagonal descendente\n");
                printf("O tamanho dos barcos pode variar entre 2 e 5 unidades\nOs barcos são posicionados da isquerda para a direita\nNão pode ter dois barcos ocupando a mesma casa\nBoa sorte!\n");            
            break;
            //opção para sair do programa
            case 's': 
            case 'S': printf("Obrigado, até á proxima!\nSaindo...\n"); break;
            default: printf("Escolha Invalida\n");
        }
    } while(escolhaMenu != 's' && escolhaMenu != 'S'); //loop continua até escolher opção S/s

    
    return 0;
}

//função para mostrar na tela o tabuleiro formatado
void mostraTabuleiro(int t[DIM][DIM], int titulo_linhas[], char titulo_colunas[]){
    printf("  ");
    for(int i = 0; i < DIM; i++){ //formata o titulo das colunas
        printf("%2c", titulo_colunas[i]);
        } printf("\n");
    for(int j = 0; j < DIM; j++){ //loop externo para exibir linhas
        printf("%2d", titulo_linhas[j]); // formata o titulo das linhas
        for(int k = 0; k < DIM; k++){  //loop interno para exibir colunas
            printf("%2d", t[j][k]); //output do tabuleiro com loop aninhado: vetor j para linhas e vetor k para colunas
        } printf("\n"); //output newline cada vez que linha acaba(for loop externo)
    }  
}

//barco horizontal
void barco1(int t[DIM][DIM], int x, int y, int len){
    for(int i = 0; i < len; i++){
        t[x][i + y] = 1;
    }
}

//barco vertical
void barco2(int t[DIM][DIM], int x, int y, int len){
    for(int i = 0; i < len; i++){
        t[x + i][y] = 2;
    }
}

//barco diagonal ascendente
void barco3(int t[DIM][DIM], int x, int y, int len){
    for(int i = x, j = y; i > x - len; i--, j++){
        t[i][j] = 3;
    }
}

//barco diagonal descendente
void barco4(int t[DIM][DIM], int x, int y, int len){
    for(int i = x, j = y; j < y + len; i++, j++){
        t[i][j] = 4;
    }
}