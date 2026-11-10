#include <stdio.h>
#include <string.h>

struct Alumno { 
    int codigo; // Atributos
    int edad;
    char nombre[20];
};

void mostrar(struct Alumno a);

int main(){
    struct Alumno a1; //Declaración de la variable a1 de tipo alumno
    struct Alumno a2[5];
    struct Alumno a4 = {.edad = 22, .codigo = 999}; //No se ha inicializado nombre


    a1.codigo = 123;
    strcpy(a1.nombre, "Jhonny"); //asignacion a cadenas
    a1.edad = 20;

    //Mostrar los datos
    printf("Codigo  : %d\n", a1.codigo);
    printf("Nombre  : %s\n", a1.nombre);
    printf("Edad    : %d\n", a1.edad);    

    printf("Codigo  : %d\n", a4.codigo);
    printf("Nombre  : %s\n", a4.nombre);
    printf("Edad    : %d\n", a4.edad);    

    for(int i=0; i<5; i++){
        a2[i].codigo = 100 + i;
        a2[i].edad = 12 + i;
    }
    mostrar(a1);
    mostrar(a4);

    

    return 0;
}

void mostrar(struct Alumno a){
    printf("Alumno \n");
    printf("Codigo  : %d\n", a.codigo);
    printf("Edad  : %d\n", a.edad); 

}