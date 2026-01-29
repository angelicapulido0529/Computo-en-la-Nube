//TAREA 1 - PROGRAMACIÓN DE UNA SOLUCIÓN PARALELA, Computo en la Nube
//Angélica Guadalupe Pulido Reyes A01797179
//Este programa lo que hace es la implementación de algoritmos paralelos para resolver problemas complejos
//inifidad de numeros o elementos numéricos, en este caso de 1000 elementos presentando los primeros 25;
//se hace el uso de la libreria de OpenMP.

//todo debe acabar en;
//para lo que va dentro del if y for es con {}, en luguar de identar
//python x=10 en C++ int x=10 (int=entero)
//# es para instruccion
#include <iostream> //libreria para texto
#include <stdlib.h> //libreria para usar rand() que es para # aleatorios
#include <time.h>   //libreria para acceder a la hr de la computadora y en base a eso elegir # random con srand()
#include <omp.h>    //libreria OpenMP


#define N 1000 //cantidad de elementos dentro de los arreglos 

int main()//= def main()
{
    //se crean los arreglos
    int arreglo_A[N];
    int arreglo_B[N];
    int arreglo_suma[N];

    //"srand" (semilla aleatoria) basada en la hr de la computadora
    srand(time(NULL));//NULL porque no hay dirección especifica para almacenar

    //ciclo para asignar los # al azar en la caja i de A y B
    for (int i = 0; i < N; i++)
    {
        arreglo_A[i] = rand() % 100;//% residuo de division MODULO
        arreglo_B[i] = rand() % 100;//para que los numeros no sean mayores a 100 en cada elemento, aleatorio dentro de 0-99 %100
    }


    //para hacer la suma paralela, lo de A y B lo suma y se guarda en arreglo_suma
#pragma omp parallel for
    for (int i = 0; i < N; i++)//for(inicio;condicion;paso), 
    {//int i = 0 (crea variable i y ponla en 0); i < N (es i < 1000?); i++ (i = i +1)
        arreglo_suma[i] = arreglo_A[i] + arreglo_B[i];//operación matemática
    }

    std::cout << "Suma terminada con exito" << std::endl;
    std::cout << "***************************************\n" << std::endl;// no se ven los acentos
    std::cout << "A continuacion se muestran los primeros 25 resultados de los arreglos A y B con su respectiva sumatoria de elementos:\n" << std::endl;
    std::cout << "Indice \t A \t+\t B \t=\t Resultado\n" << std::endl;
    //std::cout << es igual a print()

    //para mostrar resultados
    for (int i = 0; i < 25; i++)// mostrar solo 25 elementos de ambos arrreglos con su sumatoria 
    {
        std::cout << i << "\t " << arreglo_A[i] << " \t+\t " << arreglo_B[i] << " \t=\t " << arreglo_suma[i] << std::endl;// endl = salto de linea
    }// << = , y \t es para crear una tabla, un tabulador

    system("pause"); //para que no se cierre la ventana
    return 0;//devuelve 0  para terminar el programa
}
