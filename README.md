# 📌 Lista Invertida en C++

## 📖 Descripción
Este proyecto implementa una **lista invertida** en C++, una estructura de datos que agrupa elementos por categorías dinámicamente.  
En este caso, los **alumnos (`CAlumno`)** se organizan por **localidad**.  

El sistema utiliza:
- **`CNodo2`** → Representa una categoría (ej. localidad) y contiene una lista de alumnos.  
- **`CNodo`** → Representa un alumno dentro de la lista doblemente enlazada.  
- **`CLista`** → Administra las operaciones básicas sobre los alumnos (insertar, eliminar, imprimir).  
- **`CListaInvertida`** → Administra las categorías y permite insertar, eliminar y mostrar datos.  

---

## ⚙️ Características
- Inserción de alumnos en su categoría correspondiente.  
- Creación automática de categorías cuando no existen.  
- Eliminación de categorías completas.  
- Impresión de todas las categorías o de una en particular.  
- Uso de **nodos centinela** para simplificar inserciones y eliminaciones.  
- Gestión dinámica de memoria mediante destructores.  

---

## 🚀 Compilación y ejecución

```bash
g++ -Iinclude src/*.cpp main.cpp -o lista_invertida
./lista_invertida
