#include <stdio.h>

void verificar_par_impar() {
    int num;
    printf("\n--- Par ou Ímpar ---\nDigite um número: ");
    scanf("%d", &num);
    if (num % 2 == 0) {
        printf("O número %d é PAR.\n", num);
    } else {
        printf("O número %d é ÍMPAR.\n", num);
    }
}

void calcular_aprovacao() {
    float nota1, nota2, media;
    printf("\n--- Média de Notas ---\nDigite a primeira nota: ");
    scanf("%f", &nota1);
    printf("Digite a segunda nota: ");
    scanf("%f", &nota2);
    
    media = (nota1 + nota2) / 2;
    printf("Média: %.2f\n", media);
    
    if (media >= 7.0) {
        printf("Situação: APROVADO!\n");
    } else if (media >= 5.0) {
        printf("Situação: RECUPERAÇÃO.\n");
    } else {
        printf("Situação: REPROVADO.\n");
    }
}

void comparar_precos() {
    float p1, p2;
    printf("\n--- Comparador de Preços ---\nPreço do Produto A: R$ ");
    scanf("%f", &p1);
    printf("Preço do Produto B: R$ ");
    scanf("%f", &p2);
    
    if (p1 < p2) {
        printf("O Produto A é mais barato.\n");
    } else if (p2 < p1) {
        printf("O Produto B é mais barato.\n");
    } else {
        printf("Os preços são iguais.\n");
    }
}

int main() {
    int opcao;
    do {
        printf("\n=== DESAFIO NÍVEL NOVATO (C) ===\n");
        printf("1. Par ou Ímpar\n2. Aprovação de Aluno\n3. Comparar Preços\n4. Sair\nEscolha: ");
        scanf("%d", &opcao);
        
        if (opcao == 1) verificar_par_impar();
        else if (opcao == 2) calcular_aprovacao();
        else if (opcao == 3) comparar_precos();
        
    } while (opcao != 4);
    
    return 0;
}