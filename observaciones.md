# Libreta de observaciones

Una línea por problema que no salió solo: el truco clave que no vi. Releer antes de cada contest.

| Problema | Observación clave |
|---|---|
| 2295 E | Divisibilidad con números de la forma 2^x·3^y es un orden en una cuadrícula (x, y): DP 2D, `dp = cnt + max(abajo, izquierda)`. |
| 2295 E (TLE) | Revisar la Σ de n sobre los casos antes de reservar memoria: el trabajo fijo por caso se multiplica por t. |
| 2295 F | BFS con aristas implícitas (rebote u→v→k): ordenar vecinos por altura y usar un puntero por nodo que solo avanza; la primera distancia que da el BFS ya es la mínima. |
