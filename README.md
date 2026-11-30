# Proyecto Veterinario

Aplicación de consola en C++ para registrar especialidades, doctores, dueños y mascotas, y gestionar citas veterinarias.

## Compilar y ejecutar

En Visual Studio, abre `Project3.sln`, selecciona la carga de trabajo **Desarrollo para el escritorio con C++** al instalar Visual Studio y ejecuta con `Ctrl+F5`. Si Visual Studio solicita cambiar el conjunto de herramientas del proyecto, selecciona el que tengas instalado.

Con GCC, ejecuta desde la raíz del repositorio:

```sh
g++ -std=c++17 -Wall -Wextra -Wpedantic Project3/*.cpp -o veterinaria
./veterinaria
```

## Uso

1. En **Administración**, registra una especialidad y sus doctores. Registra un dueño y sus mascotas.
2. En **Control de citas**, elige doctor, dueño y mascota. Selecciona el día de lunes a viernes y escribe la hora en formato de 24 horas, desde las 08:00. Un doctor o una mascota solo puede tener una cita activa por día y hora.
3. Usa el número de cita para cancelarla. Puedes consultar la agenda por doctor o las citas por dueño.
4. En **Búsquedas y listados** puedes consultar especialidades, doctores agrupados, dueños con sus mascotas y pacientes con citas activas por doctor.

Los registros se mantienen en memoria durante la sesión. La agenda usa días de la semana.
