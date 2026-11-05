#include <stdio.h>
int main() {
    FILE *archivo;
    char linea[100];

    archivo = fopen("datos.txt", "r");
    if (archivo == NULL) {
        printf("Error al abrir el archivo.\n");
        return 1;
    }

    char *esNulo; //tiene una dirección al azar
    //fgets(linea, ... ): si el resultado fgets es NULL quiere decir que llego al final
    while ( esNulo != NULL) {
        printf("%s", linea);
        esNulo = fgets(linea, sizeof(linea), archivo);
    }
    
    fclose(archivo);
    return 0; 
}
 