#include <stdio.h>
#include "presentacion.h"
#include "envios.h"

int main()
{
    char opcion;
    envio envioIngresado;

    // Muestro la precentacion del proyecto
    mostrarPresentacion();

    do
    {
        // Muestro el menu y solicito el ingreso de una opcion
        mostrarMenu();
        scanf("%c", &opcion);
        fgetc(stdin);
        
        switch (opcion)
        {
        case 'a':
            // Solicito el ingreso de un envio
            envioIngresado=ingresarEnvio();

            // Muestro los datos del envio ingresado
            mostrarEnvio(envioIngresado);
            break;
        
        case 'b':
            printf("\nUsted esta en la opcion [Listar todos los tipo].\n\n");
            pausarPantalla();
            break;

        case 'c':
            printf("\nUsted esta en la opcion [Mostrar envios por tipo].\n\n");
            pausarPantalla();
            break;

        case 'd':
            printf("\nUsted esta en la opcion [Actualizar el estado de un envio].\n\n");
            pausarPantalla();
            break;

        case 'e':
            printf("\nUsted esta en la opcion [Generar reportes de envios con costo elevado].\n\n");
            pausarPantalla();
            break;

        case 's':
            printf("\nHasta pronto. Saliendo del programa...\n\n");
            pausarPantalla();
            break;

        default:
            printf("\nOpcion incorrecta.\n");
            pausarPantalla();
            break;
        }
    } while (opcion!='s');

    return 0;
}