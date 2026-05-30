/* Copyright 2021, Cátedra de Informática y Programación I
 * Departamento de Electricidad, Electrónica y Computación
 * Facultad de Ciencias Exactas y Tecnología
 * Universidad Nacional de Tucuman
 * Copyright 2021, Mariana Sánchez <msanchez@herrera.unt.edu.ar>, Enzo A. Sémola <esemola@herrera.unt.edu.ar>
 * All rights reserved.
 */

/* === Inclusiones de cabeceras ================================================================ */
#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <stdlib.h>
#include "envios.h"
#include "presentacion.h"
#include <stdio.h>

/* === Definicion y Macros ===================================================================== */

/* === Declaraciones de tipos de datos internos ================================================ */

/* === Definiciones de variables internas ====================================================== */

/* === Declaraciones de funciones internas ===================================================== */

/* === Definiciones de funciones internas ====================================================== */
/*aqui iria main*/
/* === Definiciones de funciones externas ====================================================== */
envio ingresarEnvio()
{
    envio unEnvio;
    int esValido;
    char distanciaStr[50];
    int i;
    static int contador_envios = 100;

    unEnvio.codigo = contador_envios; // código basado en contador
    contador_envios++;
    printf("\nUsted esta por registrar un envio.\n\n");
    pausarPantalla();

    // Solicito el ingreso del tipo de envio que se va a registrar.
    do
    {
        printf("\n=======Tipos de envios para registrar=======\n");
        printf("C)-Carta\nP)-Paquete\nE)-Encomienda\nD)-Documento\n\n");
        printf("Elija una opcion:\t");
        scanf(" %c", &unEnvio.tipo);
        fgetc(stdin);

        switch (unEnvio.tipo)
        {
        case 'C':
            break;

        case 'P':
            break;

        case 'E':
            break;

        case 'D':
            break;

        default:
            printf("\nOpcion incorrecta.\n\n");
            pausarPantalla();
            break;
        }
    } while (unEnvio.tipo != 'C' && unEnvio.tipo != 'P' && unEnvio.tipo != 'E' && unEnvio.tipo != 'D');

    // Le asigno el estado D (En deposito) al envio que se quiere registrar.
    unEnvio.estado = 'D';

    // Solicito el ingreso del remitente (solo inicial) del envio que se va a registrar.
    do
    {
        esValido = 1;
        printf("\nIngrese nombre del remitente del envio:\t");
        fgets(unEnvio.remitente, sizeof(unEnvio.remitente), stdin);
        unEnvio.remitente[strcspn(unEnvio.remitente, "\n")] = '\0';
        // 1. Validar que el campo no esté vacío
        if (unEnvio.remitente[0] == '\0')
        {
            printf("\nEl nombre de remitente no puede estar vacio.\n\n");
            pausarPantalla();
            esValido = 0;
            continue;
        }
        // Recorremos toda la cadena carácter por carácter
        for (int i = 0; unEnvio.remitente[i] != '\0'; i++)
        {
            // Si no es una letra (es decir, es un número o símbolo)
            if (!isalpha(unEnvio.remitente[i]) && !isspace(unEnvio.remitente[i]))
            {
                printf("\nEl nombre no debe contener digitos ni caracteres especiales.\n\n");
                pausarPantalla();
                esValido = 0;
                break;
            }
        }
        if (esValido)
        {
            int nuevaPalabra = 1; // Bandera para saber si viene el inicio de una palabra

            for (int i = 0; unEnvio.remitente[i] != '\0'; i++)
            {
                if (isspace(unEnvio.remitente[i]))
                {
                    nuevaPalabra = 1; // El siguiente carácter será el inicio de otra palabra
                }
                else if (nuevaPalabra)
                {
                    unEnvio.remitente[i] = toupper(unEnvio.remitente[i]);
                    nuevaPalabra = 0; // Ya procesamos la inicial
                }
                else
                {
                    unEnvio.remitente[i] = tolower(unEnvio.remitente[i]);
                }
            }
        }

    } while (!esValido); // Se repite si esValido es 0

    // Solicito el ingreso de los datos de la ruta del envio.
    printf("\n=======Datos de la ruta del envio=======\n");

    // Ciudad de origen.
    do
    {

        esValido = 1;
        printf("\nIngrese inicio de ruta del envio:\t");
        fgets(unEnvio.datosRuta.origen, sizeof(unEnvio.datosRuta.origen), stdin);
        unEnvio.datosRuta.origen[strcspn(unEnvio.datosRuta.origen, "\n")] = '\0';
        // 1. Validar que el campo no esté vacío
        if (unEnvio.datosRuta.origen[0] == '\0')
        {
            printf("\nEl inicio no puede estar vacio.\n\n");
            pausarPantalla();
            esValido = 0;
            continue;
        }
        // Recorremos toda la cadena carácter por carácter
        for (int i = 0; unEnvio.datosRuta.origen[i] != '\0'; i++)
        {
            // Si no es una letra (es decir, es un número o símbolo)
            if (!isalpha(unEnvio.datosRuta.origen[i]) && !isspace(unEnvio.datosRuta.origen[i]))
            {
                printf("\nEl nombre no debe contener digitos ni caracteres especiales.\n\n");
                pausarPantalla();
                esValido = 0;
                break;
            }
        }
        if (esValido)
        {
            int nuevaPalabra = 1; // Bandera para saber si viene el inicio de una palabra

            for (int i = 0; unEnvio.datosRuta.origen[i] != '\0'; i++)
            {
                if (isspace(unEnvio.datosRuta.origen[i]))
                {
                    nuevaPalabra = 1; // El siguiente carácter será el inicio de otra palabra
                }
                else if (nuevaPalabra)
                {
                    unEnvio.datosRuta.origen[i] = toupper(unEnvio.datosRuta.origen[i]);
                    nuevaPalabra = 0; // Ya procesamos la inicial
                }
                else
                {
                    unEnvio.datosRuta.origen[i] = tolower(unEnvio.datosRuta.origen[i]);
                }
            }
        }

    } while (!esValido); // Se repite si esValido es 0

    // Ciudad de destino.
    do
    {
        esValido = 1;
        printf("\nIngrese final de ruta del envio:\t");
        fgets(unEnvio.datosRuta.destino, sizeof(unEnvio.datosRuta.destino), stdin);
        unEnvio.datosRuta.destino[strcspn(unEnvio.datosRuta.destino, "\n")] = '\0';
        // 1. Validar que el campo no esté vacío
        if (unEnvio.datosRuta.destino[0] == '\0')
        {
            printf("\nEl destino no puede estar vacio.\n\n");
            pausarPantalla();
            esValido = 0;
            continue;
        }
        // Recorremos toda la cadena carácter por carácter
        for (int i = 0; unEnvio.datosRuta.destino[i] != '\0'; i++)
        {
            // Si no es una letra (es decir, es un número o símbolo)
            if (!isalpha(unEnvio.datosRuta.destino[i]) && !isspace(unEnvio.datosRuta.destino[i]))
            {
                printf("\nEl nombre no debe contener digitos ni caracteres especiales.\n\n");
                pausarPantalla();
                esValido = 0;
                break;
            }
        }
        if (esValido)
        {
            int nuevaPalabra = 1; // Bandera para saber si viene el inicio de una palabra

            for (int i = 0; unEnvio.datosRuta.destino[i] != '\0'; i++)
            {
                if (isspace(unEnvio.datosRuta.destino[i]))
                {
                    nuevaPalabra = 1; // El siguiente carácter será el inicio de otra palabra
                }
                else if (nuevaPalabra)
                {
                    unEnvio.datosRuta.destino[i] = toupper(unEnvio.datosRuta.destino[i]);
                    nuevaPalabra = 0; // Ya procesamos la inicial
                }
                else
                {
                    unEnvio.datosRuta.destino[i] = tolower(unEnvio.datosRuta.destino[i]);
                }
            }
        }
    } while (!esValido); // Se repite si esValido es 0

    // Distancia estimada.
    do
    {
        esValido = 1;
        printf("\nIngrese la distancia estimada en kilometros del envio:\t");
        fgets(distanciaStr, sizeof(distanciaStr), stdin);
        distanciaStr[strcspn(distanciaStr, "\n")] = '\0';
        // 2. Validar que no esté vacío
        if (distanciaStr[0] == '\0'){
            printf("\nDebe ingresar un valor numérico.\n");
            pausarPantalla();
            esValido = 0;
            continue;
        }
        for (int i = 0; distanciaStr[i] != '\0'; i++){
            if (!isdigit(distanciaStr[i]) && distanciaStr[i] != '.')
            {
                esValido = 0; // Si encuentra letras u otros símbolos, invalida
                break;
            }
        }
        if (!esValido)
        {
            printf("\nLa distancia estimada debe ser un entero mayor que cero.\n");
            pausarPantalla();
            continue;
        }

        // 4. Conversión al tipo correspondiente (float)
        unEnvio.datosRuta.distancia_km = atof(distanciaStr);

        // 5. Validar que el valor sea mayor que cero
        if (unEnvio.datosRuta.distancia_km <= 0)
        {
            printf("\nLa distancia estimada debe ser un número mayor que cero.\n");
            pausarPantalla();
            esValido = 0;
        }

    } while (!esValido);

    // Costo de flete.
    do
    {
        esValido = 1;
        printf("\nIngrese el costo del flete en pesos:\t");
        fgets(distanciaStr, sizeof(distanciaStr), stdin);
        distanciaStr[strcspn(distanciaStr, "\n")] = '\0';
        // 2. Validar que no esté vacío
        if (distanciaStr[0] == '\0'){
            printf("\nDebe ingresar un valor numérico.\n");
            pausarPantalla();
            esValido = 0;
            continue;
        }
        for (int i = 0; distanciaStr[i] != '\0'; i++){
            if (!isdigit(distanciaStr[i]) && distanciaStr[i] != '.')
            {
                esValido = 0; // Si encuentra letras u otros símbolos, invalida
                break;
            }
        }
        if (!esValido)
        {
            printf("\nLa distancia estimada debe ser un entero mayor que cero.\n");
            pausarPantalla();
            continue;
        }

        // 4. Conversión al tipo correspondiente (float)
        unEnvio.datosRuta.costo_flete = atof(distanciaStr);

        // 5. Validar que el valor sea mayor que cero
        if (unEnvio.datosRuta.costo_flete <= 0)
        {
            printf("\nEl costo del flete debe ser mayor que cero.\n");
            pausarPantalla();
            esValido = 0;
        }

    } while (!esValido);
  
    return unEnvio;
}

   void mostrarEnvio(envio e)
{
    printf("\n\n=======DATOS DE ENVIO=======");
    printf("\n\nEnvio [%i] - Tipo: %c - Estado: %c - Remitente: %s", e.codigo, e.tipo, e.estado, e.remitente);
    printf("\nRuta: %s --> %s | Distancia: %.2f km | Flete: $%.2f\n\n", e.datosRuta.origen, e.datosRuta.destino, e.datosRuta.distancia_km, e.datosRuta.costo_flete);
    pausarPantalla();
}

/* === Ciere de archivo ======================================================================== */
