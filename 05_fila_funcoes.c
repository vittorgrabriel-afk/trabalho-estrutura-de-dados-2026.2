
#define MAX 10

int fila[MAX];
int inicio = 0;
int fim = 0;

int estaVazia() {
    if (inicio == fim) {
        return 1;
    } else {
        return 0;
    }
}

int estaCheia() {
    if (fim == MAX) {
        return 1;
    } else {
        return 0;
    }
}

void enfileirar(int valor) {
    if (estaCheia() == 0) {
        fila[fim] = valor;
        fim++;
    }
}

int desenfileirar() {
    if (estaVazia() == 0) {
        int valor = fila[inicio];
        inicio++;
        return valor;
    }

    return -1;
}

int verInicio() {
    if (estaVazia() == 0) {
        return fila[inicio];
    }

    return -1;
}
