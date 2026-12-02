 //PRINCIPAIS MODOS DE ABERTURA 
    // "r" leitura (o arquivo deve existir)
    // "w" escrita (cria ou sobrescreve um arquivo)
    // "a" anexar (adiciona ao final)
    //"r+" leitura e estrita (arquivo deve existir)
    //"w+" leitura e escrita (cria ou sobrescreve)

    //MANIPULAR ARQUIVOS EM C 
    // permite adicionar e manipular dados ler e escreve-los de forma persistente 
    //ou seja esses dados se manteram mesmo apos o fim da seção pois estarão armazenados em um arquivo externo 
    //para isso a linguagem c possui diversas funções para manipular arquivos de texto.

    // FUNCÕES BÁSICAS PARA ARQUIVOS DE TEXTO 
    // fopen (): abre um arquivo podendo ser para leitura ("r") escrita ("w") ou acréssimo ("a")
    // fclose(): fecha o arquivo, liberando recursos
    // fgetc() e fputc(): lê ou escreve um único caractere por vez
    // fgets() e fputs(): lê u escreve uma linha ou uma string inteira (até um limite)
    // fscanf() e fprintf(): funções formatadas que permitem ler e escrever dados com especificadores como
    //"%d" (inteiros) "%s" (strings) semelhantes a scanf() e printf()
    
#include <stdio.h>

int main() {
    FILE *arquivo;
    
    // Abrir arquivo para escrita (cria novo ou sobrescreve)
    arquivo = fopen("funcionarios.txt", "w");
    if (arquivo == NULL) {
        printf("Erro ao abrir arquivo para escrita.\n");
        return 1;
    }
    
    // Escrever dados no arquivo com formatação: nome idade salario
    fprintf(arquivo, "Joao_Silva 30 3500.50\n");
    fprintf(arquivo, "Maria_Santos 25 4200.00\n");
    fprintf(arquivo, "Pedro_Costa 35 5500.75\n");
    
    fclose(arquivo); // Sempre fechar o arquivo após o uso
    
    // Abrir arquivo para leitura
    arquivo = fopen("funcionarios.txt", "r");
    if (arquivo == NULL) {
        printf("Erro ao abrir arquivo para leitura.\n");
        return 1;
    }
    
    char nome[50];
    int idade;
    float salario;
    
    printf("Dados dos funcionários:\n");
    // Ler dados formatados do arquivo enquanto existir linhas válidas
    while (fscanf(arquivo, "%s %d %f", nome, &idade, &salario) == 3) {
        printf("Nome: %s, Idade: %d, Salário: %.2f\n", nome, idade, salario);
    }
    
    fclose(arquivo);
    
    return 0;
}