#include <stdio.h>


//Arrays/vetores unidimensionais: são estruturas que permitem armazenar uma quantidade definida de dados.
//lista ordenada de elementos do mesmo tipo

//tipo nome_arrey [tamanho];

//int numeros [10];
//array de inteiros de nome: numeros com 9 espaços de tamanho 

//exemplos práticos:


int main() {
    //declarando e inicializando um array/vetor de números inteiros
    int numeros [5] = {10, 20, 30, 40, 50,};
    //decomposição:
    //int: tipo do dado no caso inteiro
    //numeros: nome da array deve representar ou se relacionar com o tipo de dado mantido
    //[5]: tamanho do array indica quantos dados do mesmo tipo o array pode conter, ele pode ser vazio
    // = {} nesse caso eu já usei as chaves e declarei quais eram os dados do array.


    //acessando elementos pelo indíce
    printf("primeiro elemento: %d \n", numeros[0]);
    printf("último elemento: %d \n", numeros[4]);
    //decomposição
    //printf função nativa usada para escrever no terminal(saída de dados)
    //entre os parenteses () e aspas duplas "" declaramos o que queremos escrever na saída
    //\n serve para quando escrito quebre para proxima linha do terminal.
    // %d e numeros[0] e [4]: %d é um indicador de formato ele indica para a função printf e scanf que o 
    // tipo de dado inserido e do tipo inteiro assim após fechar as aspas adicionamos o elemento do tipo inteiro no qual
    //vai subistituir o %d. no caso o array numeros dento dos [] eu indiquei a posição do indice que eu queria 
    // no caso aqui o primeiro e último números.

    //modificação de elementos por indíce
    numeros[2]= 35;
    //decompondo
    // seleciono o array numeros entre os [] indico o indíce, no caso o terceiro elemento (inidices começam no zero )
    // atribuo =35; a esse elemento agora no meu array fica int numeros [5] {10, 20, 35, 40, 50,}

    //iterar através do array
    for (int contador=0; contador<5; contador++) {
        printf("posição %d: %d \n", contador, numeros[contador]);
    
    }
    //decomposição hard
    //for é uma extrutura de repetição que percore uma quantidade determinada de elementos, nesse caso ótimas para arrays 
    //a declaração e simples for (um contador que inicia no 0, uma condição, incrementa mais um no contador)
    //assim o for acima indica para um (contador que começa zero, enquanto o contador for menor que 5 faça o bloco a seguir e adicione 1 ao contador)
    // dentor das chaves{} ele faz o que queremos que no caso e escrever na tela o número e sua posição
    // então o for vai pegar o array e percorer cada elemento dele e imprimir na tela e printar a posição que está
    
}