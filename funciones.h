
typedef struct {
    int id;
    char titulo[100];
    char autor[50];
    int anio;
    char estado[20];
    int activo;      
} Libro;


void registrarLibro(Libro *biblioteca, int *n);
void mostrarLibros(Libro *biblioteca, int *n);
void buscarLibro(Libro *biblioteca, int *n);
void actualizarEstado(Libro *biblioteca, int *n);
void eliminarLibro(Libro *biblioteca, int *n);


int menu();
int validarIntRango(int a, int b);
void leerCadena(char *cadena, int n);
