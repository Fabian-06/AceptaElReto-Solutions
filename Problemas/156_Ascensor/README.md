# [156] Ascensor

[![Juez](https://img.shields.io/badge/Juez-Acepta%20el%20Reto-blue?style=flat-square)](https://aceptaelreto.com/problem/statement.php?id=156)
[![Resultado](https://img.shields.io/badge/Resultado-Accepted%20(AC)-brightgreen?style=flat-square)](#)
[![Lenguaje](https://img.shields.io/badge/Lenguaje-C%2B%2B-00599C?style=flat-square)](#)

## 📊 Estadísticas de la solución

| Métrica | Valor |
| :--- | :--- |
| **Tiempo de CPU** | `0.308 segs.` |
| **Memoria consumida** | `1816 KiB` |
| **Lenguaje empleado** | `C++` |
| **ID de Envío** | `1156956` |
| **Fecha de resolución** | `28/12/2026` |

---

## 📝 Enunciado del Problema

> **Límites:** `Tiempo máximo: 1,000-3,000 sMemoria máxima: 4096 KiB`

Las máquinas son incansables; una vez puestas en marcha, estarán funcionando sin quejarse por muchas veces que les pidas hacer lo mismo.

Pensemos en un ascensor, por ejemplo. Empieza el día en el bajo; el del primero le llama y le hace subir al quinto. Justo después le llaman en el segundo y le toca bajar a la planta baja. Luego el del tercero quiere ir a ver al del noveno... Al final del día ha hecho un largo recorrido de arriba a abajo, y de abajo a arriba. ¿Cuál es la longitud de ese recorrido?


### Entrada

La entrada contiene distintos casos de prueba, cada uno en una
línea. En cada una de ellas hay una secuencia de enteros. El primero
marca el piso inicial en el que empieza el ascensor (el
0 marca la planta baja; no hay plantas por
debajo de ella). A continuación aparecen parejas de enteros, cada uno
de ellos representando el uso del ascensor por parte de un vecino, con el piso desde el que llama al
ascensor y con el piso destino. La lista termina con un
-1.

La entrada acaba con una línea en la que el ascensor comienza por
debajo de la planta baja.


### Salida

Para cada caso de prueba se mostrará una línea en la que aparecerá la longitud (en número de pisos) del recorrido completo del ascensor a lo largo del día.


### Entrada de ejemplo

```text
0 1 5 2 0 3 9 -1
5 5 4 -1
1 2 3 4 5 -1
-1
```


### Salida de ejemplo

```text
19
1
4
```

---
*Sincronizado automáticamente desde [Acepta el Reto](https://aceptaelreto.com/) con **AceptaElReto Sync**.*
