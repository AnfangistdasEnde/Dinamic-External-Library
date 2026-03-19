#include <stdio.h>

extern void status_so(); // Declaração da função externa

int main() {
    status_so();
    printf("Pressione ENTER para encerrar...\n");
    getchar(); // Aguarda uma entrada do teclado
    return 0;
}

// gcc main.c -L. -lstatus -o programa
// export LD_LIBRARY_PATH=.:$LD_LIBRARY_PATH 
// ./programa