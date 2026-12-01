*Este proyecto ha sido creado como parte del currículo de 42 por alecarde.*

## Descripción

`libft` es una biblioteca estática escrita en C dentro del currículo de **42** con el objetivo de construir una base sólida de funciones reutilizables para futuros proyectos en C, respetando la norma de estilo **Norminette** y evitando fugas de memoria o comportamientos indefinidos.

A nivel general, la biblioteca reúne reimplementaciones de funciones clásicas de la biblioteca estándar de C (`libc`), funciones adicionales de manipulación de cadenas, conversión y escritura en descriptores de archivo, y un conjunto de funciones para gestionar listas simplemente enlazadas mediante la estructura `t_list`.

## Instrucciones

### Compilación

Desde la raíz del repositorio, compila la biblioteca estática `libft.a` con `make` (utilizando `cc -Wall -Wextra -Werror`):

    make        # Compila libft.a
    make clean  # Elimina los archivos objeto (.o)
    make fclean # Elimina los archivos objeto y libft.a
    make re     # Limpia y recompila todo desde cero

### Uso en un programa en C

Incluye la cabecera en tus archivos fuente (`#include "libft.h"`) y enlaza `libft.a` al compilar:

    cc -Wall -Wextra -Werror main.c libft.a -I.

### Pruebas y memoria

Las funciones se han verificado con suites de pruebas (como `libtester`), comprobaciones de estilo con `norminette` y análisis de memoria con `valgrind`:

    cc -Wall -Wextra -Werror -g main.c libft.a -I.
    valgrind --leak-check=full --show-leak-kinds=all ./a.out

## Descripción detallada de la librería

### 1. Funciones de `libc`

#### Clasificación y conversión de caracteres
* **`ft_isalpha`**: comprueba si un carácter es una letra del alfabeto (`A-Z` o `a-z`).
* **`ft_isdigit`**: comprueba si un carácter es un dígito decimal (`0-9`).
* **`ft_isalnum`**: comprueba si un carácter es alfanumérico.
* **`ft_isascii`**: comprueba si un valor entra en el rango ASCII estándar (`0` a `127`).
* **`ft_isprint`**: comprueba si un carácter es imprimible.
* **`ft_toupper`**: convierte una letra minúscula en mayúscula.
* **`ft_tolower`**: convierte una letra mayúscula en minúscula.

#### Manipulación de memoria
* **`ft_memset`**: rellena los primeros `n` bytes de una zona de memoria con un byte dado.
* **`ft_bzero`**: pone a cero (`\0`) los primeros `n` bytes de una zona de memoria.
* **`ft_memcpy`**: copia `n` bytes desde un origen hacia un destino sin contemplar solapamiento.
* **`ft_memmove`**: copia `n` bytes entre origen y destino manejando de forma segura regiones superpuestas.
* **`ft_memchr`**: busca la primera ocurrencia de un byte en los primeros `n` bytes de memoria.
* **`ft_memcmp`**: compara los primeros `n` bytes de dos zonas de memoria.
* **`ft_calloc`**: reserva memoria dinámica para un array y la inicializa a cero.

#### Manipulación de cadenas y conversión numérica
* **`ft_strlen`**: calcula la longitud de una cadena hasta el carácter nulo (`\0`).
* **`ft_strlcpy`**: copia una cadena en un búfer de tamaño acotado asegurando terminación en `\0`.
* **`ft_strlcat`**: concatena cadenas respetando el tamaño total del búfer destino.
* **`ft_strchr`**: busca la primera aparición de un carácter en una cadena.
* **`ft_strrchr`**: busca la última aparición de un carácter en una cadena.
* **`ft_strncmp`**: compara hasta `n` caracteres entre dos cadenas.
* **`ft_strnstr`**: busca una subcadena dentro de otra limitando la búsqueda a `len` caracteres.
* **`ft_strdup`**: duplica una cadena reservando memoria dinámica suficiente para la copia.
* **`ft_atoi`**: convierte una cadena numérica inicial en un `int`, gestionando espacios y signo.

### 2. Funciones adicionales

* **`ft_substr`**: devuelve una subcadena nueva a partir de `start` con longitud máxima `len`.
* **`ft_strjoin`**: devuelve una nueva cadena resultante de concatenar `s1` y `s2`.
* **`ft_strtrim`**: devuelve una copia de `s1` eliminando en los extremos los caracteres presentes en `set`.
* **`ft_split`**: divide una cadena en un array de cadenas terminado en `NULL` según un separador `c`.
* **`ft_itoa`**: convierte un número entero (`int`) en una cadena de caracteres asignada dinámicamente.
* **`ft_strmapi`**: crea una nueva cadena aplicando la función `f` a cada carácter y su índice.
* **`ft_striteri`**: aplica la función `f` sobre cada carácter de una cadena recibiendo su índice y puntero.
* **`ft_putchar_fd`**: escribe un carácter en el descriptor de archivo indicado.
* **`ft_putstr_fd`**: escribe una cadena en el descriptor de archivo indicado.
* **`ft_putendl_fd`**: escribe una cadena seguida de un salto de línea en el descriptor de archivo indicado.
* **`ft_putnbr_fd`**: escribe un número entero en el descriptor de archivo indicado.

### 3. Funciones de listas enlazadas

Trabajan sobre la estructura `t_list` definida en `libft.h` (`void *content` y `struct s_list *next`):

* **`ft_lstnew`**: crea un nodo nuevo con `content` y `next` apuntando a `NULL`.
* **`ft_lstadd_front`**: inserta un nodo al comienzo de la lista.
* **`ft_lstsize`**: devuelve el número de elementos de la lista.
* **`ft_lstlast`**: devuelve el último nodo de la lista.
* **`ft_lstadd_back`**: añade un nodo al final de la lista.
* **`ft_lstdelone`**: libera el contenido de un nodo con `del` y libera el nodo.
* **`ft_lstclear`**: elimina y libera todos los nodos desde un punto dado con `del`, dejando el puntero en `NULL`.
* **`ft_lstiter`**: aplica la función `f` al contenido de cada nodo de la lista.
* **`ft_lstmap`**: construye una nueva lista aplicando `f` a cada contenido y libera lo reservado con `del` si falla una reserva.

## Recursos

### Referencias y documentación
* Documentación estándar de C (`man 3 strlen`, `man 3 memcpy`, `man 3 calloc`, etc.) y el *subject* oficial del proyecto `libft` en 42.
* Guía de estilo **42 Norminette** y herramientas de depuración/memoria como **Valgrind**.
* Suites de pruebas para `libft` (como `libtester`) utilizadas para verificar casos límite y fugas de memoria.

### Uso de inteligencia artificial
Se ha utilizado asistencia de IA como apoyo didáctico y de revisión durante el desarrollo del proyecto, principalmente en:
* **Comprensión de lógica y funciones:** aclaración del funcionamiento de distintas funciones de la biblioteca y, en especial, de las operaciones sobre listas enlazadas (`ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap`), así como detección de errores en punteros, bucles y liberación de memoria.
* **Compilación (`Makefile`):** apoyo en la estructura de reglas (`all`, `clean`, `fclean`, `re`) y en el mantenimiento de la lista de archivos fuente (`SRCS`).
* **Documentación (`README.md`):** redacción y organización del documento conforme a las secciones indicadas en el *subject*.
