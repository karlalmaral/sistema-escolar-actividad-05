# Sistema Escolar - Actividad 05: Modularizar

Quinta actividad del curso de POO en C++. Se reestructura el programa en
funciones para separar responsabilidades y evitar un `main` monolítico.

## 🎯 Temas

- Funciones: prototipo, definición y llamada.
- Tipo de retorno (`void`).
- Ámbito de variables (globales vs. locales).

## 📋 Ejercicio

Mover el código del menú a funciones:

```cpp
registrarAlumno();

mostrarAlumno();

mostrarTodos();

calcularPromedio();

menu();
```

## 🗂️ Estructura

```text
actividad-05/
├── src/
│   └── main.cpp
├── Makefile
├── README.md
└── .gitignore
```

## 🚀 Compilar y ejecutar

```bash
make
./programa
```

## 🧠 Notas de implementación

- Los datos (`nombres`, `edades`, `promedios`, `cantidad`) son **globales** para
  que todas las funciones puedan acceder a ellos sin pasar parámetros.
- Cada función realiza **una sola tarea**.
- Se declaran los **prototipos** antes de `main` y las definiciones después.
- `menu()` agrupa el `do-while` y el `switch` que llama a las demás funciones.

## 👤 Autor

Karla Almaral — karlaracely.almaral@icloud.com

## 📄 Licencia

Uso académico.
