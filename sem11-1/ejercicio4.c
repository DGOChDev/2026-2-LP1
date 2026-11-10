#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Alumno { 
    int codigo; // Atributos
    char nombre[20];
    int edad;
};

void mostrar(struct Alumno a);

int main(){
    struct Alumno *ptr; //El puntero apunta a cualquier lugar de la memoria
    ptr = NULL; //Pone a nulo el puntero

    ptr = (struct Alumno *)malloc(sizeof(struct Alumno));

    //Para usarlo, verificar si hay memoria
    if(ptr == NULL){
        printf("No hay memoria");
        return 1;
    }
    ptr-> codigo = 9999;
    strcpy(ptr->nombre, "Abel");
    ptr-> edad = 22;

    mostrar(*ptr);

    free(ptr);

    return 0;
}

void mostrar(struct Alumno a){
     printf("Codigo: %d\n", a.codigo);
    printf("Nombre: %s\n", a.nombre);
    printf("Edad: %d\n\n", a.edad);

}