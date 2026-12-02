//bubble sort conhecido tambem como ordenação por flutuação nome dado por conta da forma 
//como elementos menores "flutuam" para o inicio da lista.

//é um algoritimo baseado em comparações que movem os elementos maiores para o seu respectivo "espaço"
//funciona através de multiplas passadas pela lista, em cada passada os elementos são comparados e 
//trocados se não estiverem na ordem correta após cada passada o elemento maior "flutua" para sua posição.

//implementação básica.

#include <stdio.h>

void bubbleSortBasico(int arr[], int n) {
    
    //controla o número de passadas (o contador i irá percorer todo o array) (n representa quantidade de elementos do array)
    for (int i = 0; i < n; i++) {
        //já esse irá controlar a comparação (contador j vai percorrer o índice do array para comparar com o valor->
        // do próximo indíce.)
        for (int j = 0; j < n - i - 1; j++) {
        //para ( j = 0; enquanto j menor que a quantidade de elementos - posição no indice menos 1; adicione ao j)
        //enquanto j < n - i - 1 indica que a cada passada o maior valor irá para ultima possição diminuindo o número de passadas necessárias)
            
            // aqui vai comparar cada elemento com o elemento do indice seguinte 
            if (arr[j] > arr[j + 1]) {
                // Troca os elementos
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// Função auxiliar para imprimir o array
void imprimirArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// Exemplo de uso
int main() {
    int numeros[] = {64, 34, 25, 12, 22, 11, 90};
    int n = sizeof(numeros) / sizeof(numeros[0]);
    
    printf("Array original: ");
    imprimirArray(numeros, n);
    
    bubbleSortBasico(numeros, n);
    
    printf("Array ordenado: ");
    imprimirArray(numeros, n);
    
    return 0;
}