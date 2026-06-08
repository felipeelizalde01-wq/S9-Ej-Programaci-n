#include <stdio.h>
#include <string.h>
#include "funciones.h"


void leerCadena(char *cadena, int n) {
    int len;
    fgets(cadena, n, stdin);
    len = strlen(cadena) - 1;
    if (cadena[len] == '\n') {
        cadena[len] = '\0';
    }
}


int validarIntRango(int a, int b) {
    int n;
    int aux = scanf("%d", &n);
    while ((getchar()) != '\n');

    while (aux != 1 || n < a || n > b) {
        printf("Error: El valor ingresado es incorrecto\n");
        printf("Vuelva a ingresarlo: ");
        aux = scanf("%d", &n);
        while ((getchar()) != '\n');
    }
    return n;
}


int menu() {
    printf("\n=========================================\n");
    printf("          SISTEMA DE BIBLIOTECA          \n");
    printf("=========================================\n");
    printf("1. Registrar un libro\n");
    printf("2. Mostrar todos los libros\n");
    printf("3. Buscar un libro\n");
    printf("4. Actualizar estado de un libro\n");
    printf("5. Eliminar libro\n");
    printf("6. Salir\n");
    printf("Seleccione una opcion:\n");
    
    int opc = validarIntRango(1, 6);
    return opc;
}

void registrarLibro(Libro *biblioteca, int *n) {
    if (*n >= 10) {
        printf("Error: La biblioteca ha alcanzado el limite de 10 libros.\n");
        return;
    }

    printf("\nIngrese el ID del libro (positivo):\n");
    biblioteca[*n].id = validarIntRango(1, 999999);

    printf("Ingrese el Titulo del libro:\n");
    leerCadena(biblioteca[*n].titulo, 100);

    printf("Ingrese el Autor del libro:\n");
    leerCadena(biblioteca[*n].autor, 50);

    printf("Ingrese el Anio de publicacion:\n");
    biblioteca[*n].anio = validarIntRango(1000, 2026);

    strcpy(biblioteca[*n].estado, "Disponible");
    biblioteca[*n].activo = 1; 
    (*n)++;

    printf("Libro registrado con exito.\n");
}

void mostrarLibros(Libro *biblioteca, int *n) {
    if (*n == 0) {
        printf("\nNo hay libros registrados.\n");
        return;
    }

    printf("\nID\tTitulo\t\t\tAutor\t\t\tAnio\tEstado\n");
    int i = 0;
    while (i < *n) {
        if (biblioteca[i].activo == 1) {
            printf("%d\t%-20s\t%-20s\t%d\t%s\n", 
                   biblioteca[i].id, 
                   biblioteca[i].titulo, 
                   biblioteca[i].autor, 
                   biblioteca[i].anio, 
                   biblioteca[i].estado);
        }
        i++;
    }
}

// Función adaptada a la lógica de tu código original
void buscarLibro(Libro *biblioteca, int *n) {
    char tituloBuscado[100];
    int opc = 1;
    
    while (opc == 1) {
        int bandera = 0;
        printf("\nIngrese el Titulo del libro a buscar:\n");
        leerCadena(tituloBuscado, 100);

        int i = 0;
        while (i < *n) {
            if ((strcmp(tituloBuscado, biblioteca[i].titulo)) == 0 && biblioteca[i].activo == 1) {
                bandera = 1;
                printf("\nLibro encontrado\n");
                printf("ID: %d \nTitulo: %s \nAutor: %s \nAnio: %d \nEstado: %s\n", 
                       biblioteca[i].id, biblioteca[i].titulo, 
                       biblioteca[i].autor, biblioteca[i].anio, biblioteca[i].estado);
                break;
            }
            i++;
        }
        
        if (bandera != 1) {
            printf("Libro no encontrado\n");
        }
        
        printf("\nBuscar otro libro? 1.si || 2.no\n");
        opc = validarIntRango(1, 2);
    }
}


void actualizarEstado(Libro *biblioteca, int *n) {
    char tituloBuscado[100];
    int opc = 1;
    
    while (opc == 1) {
        int bandera = 0;
        printf("\nIngrese el Titulo del libro a actualizar:\n");
        leerCadena(tituloBuscado, 100);

        int i = 0;
        while (i < *n) {
            if ((strcmp(tituloBuscado, biblioteca[i].titulo)) == 0 && biblioteca[i].activo == 1) {
                bandera = 1;
                printf("Libro encontrado\n");
                
                if (strcmp(biblioteca[i].estado, "Disponible") == 0) {
                    strcpy(biblioteca[i].estado, "Prestado");
                } else {
                    strcpy(biblioteca[i].estado, "Disponible");
                }
                
                printf("El estado se ha actualizado a: %s\n", biblioteca[i].estado);
                break;
            }
            i++;
        }
        
        if (bandera != 1) {
            printf("Libro no encontrado\n");
        }
        
        printf("\nActualizar otro libro? 1.si || 2.no\n");
        opc = validarIntRango(1, 2);
    }
}


void eliminarLibro(Libro *biblioteca, int *n) {
    int idBuscado;
    int bandera = 0;
    
    printf("\nIngrese el ID del libro a eliminar:\n");
    idBuscado = validarIntRango(1, 999999);

    int i = 0;
    while (i < *n) {
        if (biblioteca[i].id == idBuscado && biblioteca[i].activo == 1) {
            biblioteca[i].activo = 0; 
            bandera = 1;
            printf("Libro Eliminado\n");
            break;
        }
        i++;
    }
    
    if (bandera != 1) {
        printf("El libro no esta en el registro\n");
    }  
}