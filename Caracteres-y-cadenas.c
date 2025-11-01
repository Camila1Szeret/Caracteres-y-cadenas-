/*
 ============================================================================
 Name        : Caracteres-y-cadenas.c
 Author      : Szeret
 ============================================================================
 */
 
/*Imprimir fechas en varios formatos: Las fechas se imprimen comúnmente en varios 
formatos diferentes en la correspondencia comercial. 
Dos de los formatos más comunes son 21/07/2003 y 21 de julio de 2003.
Escriba un programa que lea una fecha en el primer formato y la imprima en el resto formatos.*/

#include <stdio.h>

int main() {
int dia, mes, año;

//lista con los nombres de los meses
char *meses[] = {"", "enero", "febrero", "marzo", "abril", "mayo", "junio",
                     "julio", "agosto", "septiembre", "octubre", "noviembre", "diciembre"};

//el programa lee lo que escribo y lo guarda en dia, mes y año 
printf("Introduce una fecha en formato dd/mm/aaaa (por eje 21/07/2003): ");
scanf("%d/%d/%d", &dia, &mes, &año);


printf("\n<Fechas>\n");

//%02d pone ceros si el número es menor a 10 y %04d pone 4 números para el año
printf("%02d/%02d/%04d\n", mes, dia, año);

//el % 100 saca los dos últimos números del año.
printf("%02d/%02d/%02d\n", mes, dia, año % 100);

//cambia el orden a día/mes/año completo
printf("%02d/%02d/%04d\n", dia, mes, año);

//día mes y año corto (osea con dos numeros solamente y con diagonales)
printf("%02d/%02d/%02d\n", dia, mes, año % 100);

//con guiones en lugar de diagonales
printf("%02d-%02d-%04d\n", dia, mes, año);

//igual q el de arriba pero con el año corto 
printf("%02d-%02d-%02d\n", dia, mes, año % 100);

//mes día y año completo
printf("%02d-%02d-%04d\n", mes, dia, año);

//lo mismo q el de arriba pero mas corto
printf("%02d-%02d-%02d\n", mes, dia, año % 100);

//año mes y dia
printf("%04d-%02d-%02d\n", año, mes, dia);

//fecha sin ceros adelante
printf("%d/%d/%04d\n", mes, dia, año);

//fecha sin ceros adelante pero con el año mas corto
printf("%d/%d/%02d\n", mes, dia, año % 100);

//dia, mes y año sin ceros y con diagonales
printf("%d/%d/%04d\n", dia, mes, año);

//dia, mes y años, corto y con diagonales tambien
printf("%d/%d/%02d\n", dia, mes, año % 100);

//mes dia y año sin ceros
printf("%d-%d-%04d\n", mes, dia, año);

//lo mismo que el de arriba pero mas corto
printf("%d-%d-%02d\n", mes, dia, año % 100);

//dia, mes y año corto con guiones 
printf("%d-%d-%04d\n", dia, mes, año);

//dia, mes y año corto con guiones
printf("%d-%d-%02d\n", dia, mes, año % 100);

//aqui usamos el noombre del mes
printf("%s %d, %04d\n", meses[mes], dia, año);

//solamente muestra la fecha final 
printf("%d de %s de %04d\n", dia, meses[mes], año);

    return 0;
}


