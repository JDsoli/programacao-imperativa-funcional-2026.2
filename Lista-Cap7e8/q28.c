#include <stdio.h>
#include <string.h>
#define TAM 10

typedef struct {
    char titulo[100];
    char autor[100];
    int ano;
    int disponivel;
} Livro;

void lerTexto(char texto[], int tamanho);
int lerNumero();
void cadastrar(Livro livros[], int *n);
void listar(Livro livros[], int n);
int localizar(Livro livros[], int n, char titulo[]);
void buscar(Livro livros[], int n);
void emprestar(Livro livros[], int n);
void devolver(Livro livros[], int n);

int main() {
    Livro livros[TAM];
    int n = 0, opcao;

    do {
        printf("\n--- MINI BIBLIOTECA ---\n");
        printf("1 - Cadastrar livro\n");
        printf("2 - Listar livros\n");
        printf("3 - Buscar livro\n");
        printf("4 - Emprestar livro\n");
        printf("5 - Devolver livro\n");
        printf("0 - Sair\n");
        printf("Opcao: ");

        opcao = lerNumero();

        if (feof(stdin)) {
            break;
        }

        switch (opcao) {
            case 1:
                cadastrar(livros, &n);
                break;

            case 2:
                listar(livros, n);
                break;

            case 3:
                buscar(livros, n);
                break;

            case 4:
                emprestar(livros, n);
                break;

            case 5:
                devolver(livros, n);
                break;

            case 0:
                printf("Encerrando...\n");
                break;

            default:
                printf("Opcao invalida.\n");
        }

    } while (opcao != 0);

    return 0;
}

void lerTexto(char texto[], int tamanho) {
    int c;

    if (fgets(texto, tamanho, stdin) == NULL) {
        texto[0] = '\0';
        return;
    }

    if (strchr(texto, '\n') != NULL) {
        texto[strcspn(texto, "\n")] = '\0';
    } else {
        while ((c = getchar()) != '\n' && c != EOF) {
        }
    }
}

int lerNumero() {
    char texto[30];
    int numero;

    lerTexto(texto, sizeof(texto));

    if (sscanf(texto, "%d", &numero) != 1) {
        return -1;
    }

    return numero;
}

void cadastrar(Livro livros[], int *n) {
    if (*n == TAM) {
        printf("Biblioteca lotada.\n");
        return;
    }

    printf("Titulo: ");
    lerTexto(livros[*n].titulo, 100);

    if (strlen(livros[*n].titulo) == 0) {
        printf("Titulo invalido.\n");
        return;
    }

    if (localizar(livros, *n, livros[*n].titulo) != -1) {
        printf("Livro ja cadastrado.\n");
        return;
    }

    printf("Autor: ");
    lerTexto(livros[*n].autor, 100);

    printf("Ano: ");
    livros[*n].ano = lerNumero();

    if (livros[*n].ano <= 0 ||
        strlen(livros[*n].autor) == 0) {
        printf("Dados invalidos.\n");
        return;
    }

    livros[*n].disponivel = 1;

    (*n)++;

    printf("Livro cadastrado com sucesso.\n");
}

void listar(Livro livros[], int n) {
    int i;

    if (n == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }

    for (i = 0; i < n; i++) {
        printf("\nLivro %d\n", i + 1);
        printf("Titulo: %s\n", livros[i].titulo);
        printf("Autor: %s\n", livros[i].autor);
        printf("Ano: %d\n", livros[i].ano);

        if (livros[i].disponivel) {
            printf("Status: Disponivel\n");
        } else {
            printf("Status: Emprestado\n");
        }
    }
}

int localizar(Livro livros[], int n, char titulo[]) {
    int i;

    for (i = 0; i < n; i++) {
        if (strcmp(livros[i].titulo, titulo) == 0) {
            return i;
        }
    }

    return -1;
}

void buscar(Livro livros[], int n) {
    char titulo[100];
    int pos;

    printf("Titulo para buscar: ");
    lerTexto(titulo, 100);

    pos = localizar(livros, n, titulo);

    if (pos == -1) {
        printf("Livro nao encontrado.\n");
        return;
    }

    printf("Titulo: %s\n", livros[pos].titulo);
    printf("Autor: %s\n", livros[pos].autor);
    printf("Ano: %d\n", livros[pos].ano);

    if (livros[pos].disponivel) {
        printf("Status: Disponivel\n");
    } else {
        printf("Status: Emprestado\n");
    }
}

void emprestar(Livro livros[], int n) {
    char titulo[100];
    int pos;

    printf("Titulo do livro: ");
    lerTexto(titulo, 100);

    pos = localizar(livros, n, titulo);

    if (pos == -1) {
        printf("Livro nao encontrado.\n");
    } else if (!livros[pos].disponivel) {
        printf("Livro ja emprestado.\n");
    } else {
        livros[pos].disponivel = 0;
        printf("Emprestimo realizado.\n");
    }
}

void devolver(Livro livros[], int n) {
    char titulo[100];
    int pos;

    printf("Titulo do livro: ");
    lerTexto(titulo, 100);

    pos = localizar(livros, n, titulo);

    if (pos == -1) {
        printf("Livro nao encontrado.\n");
    } else if (livros[pos].disponivel) {
        printf("Livro nao esta emprestado.\n");
    } else {
        livros[pos].disponivel = 1;
        printf("Devolucao realizada.\n");
    }
}