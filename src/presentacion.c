/* Copyright 2021, Cátedra de Informática y Programación I
 * Departamento de Electricidad, Electrónica y Computación
 * Facultad de Ciencias Exactas y Tecnología 
 * Universidad Nacional de Tucuman
 * Copyright 2021, Mariana Sánchez <msanchez@herrera.unt.edu.ar>, Enzo A. Sémola <esemola@herrera.unt.edu.ar>
 * All rights reserved.
 */

/* === Inclusiones de cabeceras ================================================================ */
#include "presentacion.h"

/* === Definicion y Macros ===================================================================== */

/* === Declaraciones de tipos de datos internos ================================================ */

/* === Definiciones de variables internas ====================================================== */

/* === Declaraciones de funciones internas ===================================================== */

/* === Definiciones de funciones internas ====================================================== */
/*aqui iria main*/
/* === Definiciones de funciones externas ====================================================== */
void mostrarPresentacion(){
    printf("--------------------------------------------------------------\n");
    printf("Altamirano Miguel Angel - Herrera Esteban Ariel\n");
    printf("Grupo 17\n");
    printf("Ingenieria Electronica - Ingenieria en Computacion\n");
    printf("Sistema de gestion de envios--Rapido Envios.\n");
    printf("--------------------------------------------------------------\n");
}

void mostrarMenu(){
    printf("\n=========================MENU============================\n");
    printf("a)-Registrar un envio\nb)-Listar todos los envios\nc)-Mostrar envios por tipo\nd)-Actualizar el estado de un envio\ne)-Generar reporte de envios con flete elevado\ns)-Salir del programa\n");
    printf("\nIngrese una opcion:\t");
}

void pausarPantalla(){
    char c;
    printf("Presione <Enter> para continuar.... ");
    do{
        c = getchar();
        if (c != '\n') {
            printf("Por favor, presione solo <Enter> para continuar....");
            while (getchar() != '\n');
        }
    } while (c != '\n');
    #ifdef _WIN32
system("cls");
    #else
    system("clear");
    #endif
}

/* === Ciere de archivo ======================================================================== */
