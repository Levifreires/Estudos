

//MANIPULAÇÃO DE ARQUIVOS 
//permite que programas mantenham os dados mesmo fora se sua execução
//permite armazenar permanentemente e compartilhar informações 
//é importante para manter e processar grande volumes de dados

//Em C se trabalha com o arquivo através de ponteiros para extruturas FILE, que representa o fluxo de dados
//A biblioteca padrão oferece estruturas para leitura, escrita e fechamentos de arquivos

//ABERTURA,FECHAMENTO E MODOS DE ACESSO
//A função fopen() responsavel por abrir arquivos retornando um ponteiro: FILE ou NULL em caso de erro
//E os modos de abertura determina como os arquivos vão ser manipulados

#include <stdio.h>
//biblioteca que ofereçe as funções nativas para manipulação de arquivos

#include <stdlib.h> 
//biblioteca que ofereçe as funções nativas para manipulação de arquivos

int main (){
    FILE *arquivo;

    //abrir para escrever (criar ou sobrescrever)
    arquivo = fopen ("dados.txt", "w");
    if (arquivo = NULL ) {
        printf("erro ao abrir arquivo para escrita \n");
        return 1;
    }
    //primeiro o arquivo = fopen vai abrir o arquivo marcado com ponteiro
    //entre () e aspas duplas "" indico o nome do arquivo o "w" indica que o arquivo foi aberto para escrita 

    //escrita nnos arquivos 
    fprintf (arquivo, "primeira linha do arquivo \n");
    fprintf (arquivo, "segunda linha com números: %d \n", 42);

    //fechamento obrigatório
    fclose(arquivo);

    //abertura para leitura 
    arquivo = fopen ("dados.txt", "r");
    if (arquivo == NULL){
        printf("Erro ao abrir arquivo para leitura! \n");
        return 1;
    }

    char linha [100];
    while (fgets(linha, sizeof(linha), arquivo) != NULL){
        printf ("lidos: %s", linha);
    }
    
    //fechamento obrigatório
    fclose(arquivo);
    return 0;
}
    
