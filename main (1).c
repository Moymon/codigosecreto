/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>

int getTam(){
    int tam = 6;
    return tam;
}

void llenarArreglo(char arreglo[getTam()], int tip){
    switch(tip){
        case 'o':
            srand(time(NULL));
            for(int i = 0; i < (getTam() -1) ;i++){
                arreglo[i] = (rand() % 9 + 1) + '0';
            }
            break;
        case 't':
            for(int i = 0; i < (getTam() - 1) ;i++){
                arreglo[i] = '_';
            }
            break;
    }
    
    arreglo[(getTam() - 1)] = '\0';
}

void mostrarArreglo(char arreglo[getTam()]){
    for(int i = 0; i < getTam() ; i++){
        printf("%c", arreglo[i]);
    }
}

bool igualdad(char original[getTam()], char juego[getTam()], char temp[getTam()]){
    bool result = true;
    
    for(int i = 0; i < getTam();i++){
        if(original[i] == temp[i]){
            juego[i] = original[i];
        }else{
            result = false;
        }
    }
    
    return result;
}

void iniciarJuego(char original[getTam()], char juego[getTam()], int *intentos){
    char temp[getTam()];
    bool iguales = false;
    
    llenarArreglo(temp, 't');
    llenarArreglo(juego, 't');
    llenarArreglo(original, 'o');
    
    printf("Que empiece el juego\n");
    
    while(!iguales){
        printf("Ingresa 5 digitos para adivinar el codigo\n");
        scanf("%5s", temp);
        (*intentos)++;
        iguales=igualdad(original, juego, temp);
        printf("Estos han sido tus aciertos\n");
        mostrarArreglo(juego);
        printf("\n");
    }
    
}

int main()
{
    char original[getTam()];
    char juego[getTam()];
    int intentos = 0;
    
    iniciarJuego(original, juego, &intentos);
    
    printf("\n");
    printf("Felicidades has completado el juego, te llevo %i intentos", intentos);

    return 0;
}