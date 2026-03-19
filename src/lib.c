#include <stdio.h>

void status_so() {
    printf("Mensagem da biblioteca .so: Fui carregada com sucesso!\n");
}

// linkagem dinâmica
// gcc -c -fPIC lib.c -o lib.o
// gcc -shared lib.o -o libstatus.so
