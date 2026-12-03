
#define MAX 10

int pilha[MAX];
int topo = -1;

int estaVazia() {
    if (topo == -1) {
        return 1;
    } else {
        return 0;
    }
}

int estaCheia() {
    if (topo == MAX - 1) {
        return 1;
    } else {
        return 0;
    }
}

void empilhar(int valor) {
    if (estaCheia() == 0) {
        topo++;
        pilha[topo] = valor;
    }
}

int desempilhar() {
    if (estaVazia() == 0) {
        int valor = pilha[topo];
        topo--;
        return valor;
    }

    return -1;
}

int verTopo() {
    if (estaVazia() == 0) {
        return pilha[topo];
    }

    return -1;
}
