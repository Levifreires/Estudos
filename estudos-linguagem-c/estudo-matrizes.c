#include <stdio.h>
// Matrizes multidimensionais.
//permite organizar dados em extrututas mais complexas com linhas e colunas
// o mais comum o ARRAY BIDIMENSIONAL é útil para representar tabelas grades ou matrizes matemáticas
// para entende o uso do contador para localizar um elemento por indice, devemos ter em mente.
// por convenção amplamente usada o contador i sempre se refere a linhas 
//enquanto usamos contador j para colunas

int main () {

    //matriz de 3x3 representando um tabuleiro
    int tabuleiro [3] [3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    //int:tipo de dados do array bidmensional
    //tabuleiro: nome do array 
    //[3] [3] primeiro indica quantidade de linhas segundo de colunas

    //acesso e modificação de elementos
    printf("elemento na posição [1] [1]: %d \n", tabuleiro[1] [1]);
    //vai escrever na tela o elemento na primeira posição da primeira coluna
    //%d sera substituido pelo valor presente no array tabuleiro nos inidices correspondentes

    //modificando elementos
    tabuleiro [0] [0] = 0;
    //modifica o elemento do respectivo indice para o valor atribuido após o =

    //percorendo toda a matriz 

    for (int i = 0; i < 3; i++ ){
        for (int j = 0; j < 3; j++){
            printf("%d", tabuleiro [i] [j]);
        }
        printf("\n");
    }
    return 0;
}
