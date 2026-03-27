# Sistema de Turnos de Estudiantes

## Descripción

Este programa fue desarrollado en C++ y funciona en consola. Sirve para gestionar turnos de estudiantes, donde se pueden hacer muchas funciones como: registrar, atender, mostrar y buscar estudiantes.




## Estructura usada

Se utilizó una lista enlazada simple.

Cada estudiante se guarda en un nodo que tiene:

* nombre
* código
* un puntero al siguiente nodo

Se usaron punteros para manejar el inicio y el final de la lista.


## Justificación

Se eligió la lista enlazada porque permite agregar estudiantes sin necesidad de usar arreglos fijos.

También facilita trabajar con el sistema FIFO (primero en entrar, primero en salir), que es lo que se necesitaba para el problema.



## Funcionalidades

El programa tiene un menú con las siguientes opciones:

1. Registrar estudiante
2. Atender estudiante
3. Mostrar estudiantes en espera
4. Buscar estudiante por nombre
5. Salir



## Complejidad

Registrar estudiante: O(1)
Se agrega directamente al final, no recorre la lista.
Atender estudiante: O(1)
Se elimina el primero de la lista, es inmediato.
Mostrar estudiantes: O(n)
Se recorren todos los estudiantes para mostrarlos.
Buscar estudiante: O(n)
Se revisa uno por uno hasta encontrarlo o terminar la lista.



## Cómo compilar y ejecutar

Para compilar el programa:
g++ main.cpp -o programa

Para ejecutarlo:
./programa


## Nota

El programa utiliza `getline` para poder ingresar nombres completos (con espacios), lo que hace más cómodo el uso para el usuario.



Trabajo realizado por Edson Lobo
Sistema funcionando correctamente :)
