#include <stdio.h>
#include <string.h>

int main() {
    int id, stock, opcion;
    float precio, ganancias = 0;
    char nombre[50];

    // Registro del producto
    printf("Ingrese ID del producto: ");
    scanf("%d", &id);

    printf("Ingrese nombre del producto: ");
    getchar(); // limpiar buffer
    fgets(nombre, 50, stdin);

    printf("Ingrese cantidad en stock: ");
    scanf("%d", &stock);

    printf("Ingrese precio unitario: ");
    scanf("%f", &precio);

    do {
        printf("\n--- MENU ---\n");
        printf("1. Vender producto\n");
        printf("2. Reabastecer stock\n");
        printf("3. Consultar producto\n");
        printf("4. Ver ganancias\n");
        printf("5. Salir\n");
        printf("Opcion: ");
        scanf("%d", &opcion);

        if (opcion == 1) {
            int cantidad;
            float descuento = 0;

            printf("Cuantas unidades desea vender: ");
            scanf("%d", &cantidad);

            if (cantidad <= 0) {
                printf("Cantidad invalida\n");
            } else if (cantidad > stock) {
                printf("No hay suficiente stock\n");
            } else {
                printf("Ingrese descuento (0 si no hay): ");
                scanf("%f", &descuento);

                float total = cantidad * precio;
                total = total - (total * descuento / 100);

                stock = stock - cantidad;
                ganancias = ganancias + total;

                printf("Venta realizada\n");
            }

        } else if (opcion == 2) {
            int agregar;
            printf("Cuanto desea agregar al stock: ");
            scanf("%d", &agregar);

            if (agregar > 0) {
                stock = stock + agregar;
                printf("Stock actualizado\n");
            } else {
                printf("Cantidad invalida\n");
            }

        } else if (opcion == 3) {
            printf("\n--- PRODUCTO ---\n");
            printf("ID: %d\n", id);
            printf("Nombre: %s", nombre);
            printf("Stock: %d\n", stock);
            printf("Precio: %.2f\n", precio);

        } else if (opcion == 4) {
            printf("Ganancias totales: %.2f\n", ganancias);

        } else if (opcion == 5) {
            printf("Saliendo...\n");

        } else {
            printf("Opcion invalida\n");
        }

    } while (opcion != 5);

    return 0;
}