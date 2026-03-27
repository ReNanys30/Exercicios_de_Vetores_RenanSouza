1.
#include <stdio.h>

void acharProd(int precos[], int tamanho, int alvo);

int main() {
    int precos[] = {10, 20, 35, 40, 55};
    int tamanho = sizeof(precos) / sizeof(precos[0]);
    int alvo = 55;

    acharProd(precos, tamanho, alvo);

    return 0; 

void acharProd(int precos[], int tamanho, int alvo) {
    for (int i = 0; i < tamanho; i++) {
        for (int j = i + 1; j < tamanho; j++) {
            if (precos[i] + precos[j] == alvo) {
                printf("Indices encontrados: [%d, %d]\n", i, j);
                return;
            }
        }
    }
    printf("Não encontrei um par.\n");
}



2.
#include <stdio.h>

int maiorSomaConsecutiva(int reproducoes[], int tamanho) {
    
    if (tamanho < 2) {
        return (tamanho == 1) ? reproducoes[0] : 0;
    }

    int maiorSoma = reproducoes[0] + reproducoes[1];
    for (int i = 0; i < tamanho - 1; i++) {
        int somaAtual = reproducoes[i] + reproducoes[i + 1];

        if (somaAtual > maiorSoma) {
            maiorSoma = somaAtual;
        }
    }

    return maiorSoma;
}

int main() {
    int reproducoes[] = {150, 180, 40, 100, 700, 650};
    int tamanho = sizeof(reproducoes) / sizeof(reproducoes[0]);

    int resultado = maiorSomaConsecutiva(reproducoes, tamanho);

    printf("Maior soma de foi de: %d\n", resultado);

    return 0;
}

3.
#include <stdio.h>

int main() {
 
    int A[3] = {50, 70, 90}; 
    int B[3] = {30, 45, 65};


    int pontuacaoA = 0;
    int pontuacaoB = 0;


    for (int i = 0; i < 3; i++) {
        if (A[i] > B[i]) {
            pontuacaoA++;
        } else if (B[i] > A[i]) {
            pontuacaoB++;
        }
    
    }

    printf("Funcionário X: %d pontos\n", pontuacaoA);
    printf("Funcionário Y: %d pontos\n", pontuacaoB);


    return 0;
}

4.
#include <stdio.h>

int main() {

    int A[3] = {8, 7, 9};  
    int B[3] = {6, 7, 10}; 

    int pontosA = 0;
    int pontosB = 0;

    for (int i = 0; i < 3; i++) {

        if (A[i] > B[i]) {
            pontosA++;
        } else if (B[i] > A[i]) {
            pontosB++;

        }
    }

    printf("Funcionário A: %d pontos\n", pontosA);
    printf("Funcionário B: %d pontos\n", pontosB);

    return 0;

}

5.
#include <stdio.h>
#include <ctype.h>

int main() {
    char s[51];
    int vogais = 0, consoantes = 0;

    printf("Digite seu texto: ");
    fgets(s, 51, stdin);

    for (int i = 0; s[i] != '\0'; i++) {
        
        char c = tolower(s[i]);

        if (c >= 'a' && c <= 'z') {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                vogais++;
            } else {
                consoantes++;
            }
        }
    }

    printf("Vogais: %d | Consoantes: %d\n", vogais, consoantes);

    return 0;
}

6.1
#include <stdio.h>


int main() {
    int numero[] = {10, 20, 30, 40, 50};
    int tamanho = 5;


    printf("Vetor invertido: ");
    for (int i = tamanho - 1; i >= 0; i--) {
        printf("%d ", numero[i]);
    }
    
    return 0;
}


6.2
#include <stdio.h>

int main() {
    int vetor[] = {2, 8, 1, 10, 4, 7};
    int tamanho = 6;

    printf("Numeros maiores que 5:\n");
    for (int i = 0; i < tamanho; i++) {
        if (vetor[i] > 5) {
            printf("%d ", vetor[i]);
        }
    }
    
    printf("\n"); 

    char sobrenome[] = "santana";

    printf("Letras alternadas:\n");
    for (int i = 0; sobrenome[i] != '\0'; i += 2) {
        printf("%c", sobrenome[i]);
    }
    
   
    printf("\n"); 

    return 0;
}

6.3
#include <stdio.h>
    
int main() {
    int idade[] = {11, 14, 17, 22, 39, 41, 55};
    int tamanho = 7;

    printf("Mostrar Idades Impares: ");
    for (int i = 0; i < tamanho; i++) {
        if (idade[i] % 2 != 0) {
            printf("%d ", idade[i]);
        }
    }

    return 0;
}



