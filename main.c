#include <stdio.h>
#include "funciones.h"

int main(int argc, char const *argv[]) {
    Libro biblioteca[10];
    int cont = 0;
    int opc = 0;

    while (opc != 6) {
        opc = menu();
        
        switch (opc) {
            case 1:
                registrarLibro(biblioteca, &cont);
                break;
            case 2:
                mostrarLibros(biblioteca, &cont);
                break;
            case 3:
                buscarLibro(biblioteca, &cont);
                break;
            case 4:
                actualizarEstado(biblioteca, &cont);
                break;
            case 5:
                eliminarLibro(biblioteca, &cont);
                break;
            case 6:
                printf("\nSaliendo del programa...\n");
                break;
            default:
                break;
        }
    }
    
    return 0;
}