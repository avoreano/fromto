# Taller 3 - Red de artículos de Wikipedia: fromto

Programa en C++ que modela un conjunto de artículos de Wikipedia (4.604 artículos y 119.882 enlaces, selección de SNAP) como un grafo dirigido. Busca caminos entre dos artículos con BFS y DFS, y permite comparar tres representaciones del grafo: matriz de adyacencia, lista de adyacencia y lista de arcos.

## Compilación

```bash
g++ -std=c++17 -O2 src/*.cpp -o taller
```

## Ejecución

El programa debe ejecutarse desde la carpeta raíz, porque lee los archivos de `data/`.

```powershell
.\taller lista
```

En Linux o macOS se usa `./taller`.

| Argumento | Descripción |
|---|---|
| `lista` | Usa lista de adyacencia |
| `matriz` | Usa matriz de adyacencia |
| `arcos` | Usa lista de arcos |
| `ninguno` | No construye el grafo |

El programa pide un artículo de origen (`From`) y uno de destino (`To`), escritos igual que en `data/articulos.txt`. Para cada algoritmo muestra el camino, la cantidad de clics y el tiempo promedio de 10 búsquedas. Para terminar se escribe `salir`, tiene que ser exactamente igual al del txt.

```
From (o 'salir'): Israel
To: C++
```

## Estructura

| Archivos | Contenido |
|---|---|
| `Articulos` | Lectura de artículos y traducción entre nombres e índices |
| `Lector` | Lectura de enlaces |
| `Grafo` | Interfaz común de las representaciones |
| `MatrizAdyacencia`, `ListaAdyacencia`, `ListaArcos` | Representaciones que heredan de `Grafo` |
| `Busqueda` | BFS, DFS y reconstrucción del camino |
| `main.cpp` | Consulta por consola y medición de tiempos |

## Funciones

| Función | Descripción |
|---|---|
| `Articulos::cargar` | Lee el archivo de artículos y asigna un índice a cada uno |
| `Articulos::indice` | Devuelve el índice de un artículo, o -1 si no existe |
| `Articulos::nombre` | Devuelve el nombre correspondiente a un índice |
| `Articulos::cantidad` | Devuelve la cantidad de artículos |
| `cargarEnlaces` | Lee los enlaces y los agrega al grafo |
| `Grafo::vertices` | Devuelve la cantidad de vértices |
| `Grafo::agregarArco` | Agrega un arco dirigido |
| `Grafo::vecinos` | Entrega los vecinos de un vértice |
| `bfs` | Busca el camino con menos clics usando una cola |
| `dfs` | Busca un camino explorando en profundidad |
| `visitar` | Paso recursivo de DFS |
| `reconstruir` | Arma el camino desde el destino hasta el origen y lo invierte |
| `crearGrafo` | Crea la representación elegida |
| `probar` | Ejecuta una búsqueda 10 veces e imprime el camino y el tiempo promedio |
| `consultar` | Pide pares de artículos por consola |
| `main` | Carga los datos y ejecuta el modo elegido |