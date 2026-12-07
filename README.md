# Control de computadoras del laboratorio

## 1. Datos del estudiante

- **Nombre:** Jordany Florentino Franco
- **Matrícula:** 2025-2608

## 2. Descripción breve del programa

Sistema de gestión de computadoras mediante Programación Orientada a Objetos (POO). Se utiliza una clase (`Computadora`) para registrar y administrar los equipos, permitiendo asignarlos, liberarlos, reportar daños y realizar reparaciones mediante un menú de opciones.
## Lógica del programa

- **Datos de entrada:** Código de cada computadora (texto), marca del equipo (texto), memoria RAM (valor entero mayor que cero), opción del menú (valor entero) y número del equipo que se desea seleccionar.

- **Datos que procesa:**
  - Validación de la memoria RAM para rechazar valores menores o iguales a cero.
  - Registro de al menos tres computadoras mediante objetos de la clase `Computadora`.
  - Almacenamiento de los equipos en un vector utilizando `push_back()`.
  - Comprobación de la disponibilidad y el estado de daños antes de asignar una computadora.
  - Cambio del estado de disponibilidad al asignar o liberar un equipo.
  - Actualización del estado de la computadora al reportar un daño o realizar una reparación.
  - Recorrido del vector para mostrar la información de todos los equipos.
  - Validación de las opciones del menú y del número de equipo seleccionado.

- **Datos de salida:** Información de cada computadora (código, marca, memoria RAM, disponibilidad y estado), mensajes de confirmación al realizar las operaciones, avisos cuando una operación no puede ejecutarse y un mensaje de despedida al salir del programa.
## Capturas del programa en ejecución

### Prueba 1: Registro de computadoras

![Registro de computadoras](https://github.com/JFlorentinoF/Caso-practico---laboratorio-de-informatica/blob/4c4b917915565013c482afa32db1830519777a36/Registro%20de%20computadoras)

### Prueba 2: Menú de operaciones y asignación de un equipo

![Menú de operaciones y asignación de un equipo](https://github.com/JFlorentinoF/Caso-practico---laboratorio-de-informatica/blob/f647659da7145f140364fb11de9597fbae51dc63/Men%C3%BA%20de%20operaciones%20y%20asignaci%C3%B3n%20de%20un%20equipo.png)

### Prueba 3: Reporte de daños y reparación de una computadora

![Reporte de daños y reparación de una computadora](https://github.com/JFlorentinoF/Caso-practico---laboratorio-de-informatica/blob/9dedfaae31819e0698a233be6570fc4886adfea8/Reporte%20de%20da%C3%B1os%20y%20reparaci%C3%B3n%20de%20una%20computadora.png)

## 6. Estructuras utilizadas y su función

Para este desarrollo utilicé **Programación Orientada a Objetos (POO)**, vectores, estructuras repetitivas y condicionales, organizando el programa en una clase que permite administrar las computadoras y controlar sus diferentes operaciones:

- **Clase (`Computadora`):** Agrupa los atributos y métodos necesarios para representar y administrar cada computadora del laboratorio.

- **Atributos privados (`private`):** Almacenan el código, la marca, la memoria RAM, la disponibilidad y el estado de daños de cada equipo, evitando el acceso directo desde fuera de la clase.

- **Constructor (`Computadora`):** Inicializa el código, la marca y la memoria RAM de cada equipo. También establece su disponibilidad en `true` y su estado de daños en `false`.

- **Métodos get y set:** Permiten consultar y modificar los atributos privados. En el caso de la memoria RAM, el método `setMemoriaRAM()` comprueba que el valor sea mayor que cero.

- **Métodos (`asignar`, `liberar`, `reportarDano`, `reparar` y `mostrarInformacion`):** Permiten controlar las operaciones de cada computadora, como asignarla, liberarla, reportar daños, repararla y consultar su información.

- **Vector (`vector<Computadora>`):** Permite almacenar los objetos de la clase `Computadora` y administrar los equipos registrados mediante `push_back()`.

- **Bucle (`for`):** Se utiliza para repetir el registro de las tres computadoras y recorrer el vector para mostrar los equipos registrados.

- **Bucle principal (`do-while`):** Mantiene activo el menú principal hasta que el usuario selecciona la opción de salir. También permite mantener activo el menú de operaciones hasta regresar al menú principal.

- **Estructura condicional (`if-else`):** Permite comprobar las condiciones necesarias para realizar las operaciones, como verificar si una computadora está disponible, si tiene daños o si necesita reparación.

- **Estructura de selección (`switch`):** Permite ejecutar las diferentes opciones de los menús según la selección realizada por el usuario.
