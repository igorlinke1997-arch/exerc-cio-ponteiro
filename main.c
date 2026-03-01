#include <stdio.h>


struct Processo {
    int numeroProtocolo;
    int status; 
};


void atualizarStatus(struct Processo *p, int novoStatus) {
    p->status = novoStatus;
}

void imprimirStatus(struct Processo p) {
    printf("Protocolo: %d\n", p.numeroProtocolo);
    
    if (p.status == 0)
        printf("Status: Em analise\n");
    else if (p.status == 1)
        printf("Status: Deferido\n");
    else if (p.status == 2)
        printf("Status: Indeferido\n");
    
    printf("-----------------------\n");
}

int main() {
    
    
    struct Processo processo1;
    processo1.numeroProtocolo = 1234;
    processo1.status = 0;
    printf("ANTES da atualizacao:\n");
    imprimirStatus(processo1);

   
    atualizarStatus(&processo1, 1);

    printf("DEPOIS da atualizacao:\n");
    imprimirStatus(processo1);

    return 0;
}
