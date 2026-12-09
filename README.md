# Cheshire Cat · robot de combate de 150 g

**Proyecto de robótica de Andrés Fernando Fuentes Celis**

Cheshire Cat es un robot de combate de 150 g probado en la competencia internacional RHA Robotics, según la información compartida por su equipo. Este repositorio reúne el firmware Arduino/ESP32, los archivos CAD disponibles y material visual para facilitar la revisión técnica y futuras contribuciones.

## El robot

![Cheshire Cat, robot de combate](CHESIRE_CAT.jpeg)

La fotografía muestra el prototipo del equipo.

## Conexiones del controlador

El diagrama incluido en [diagram.png](diagram.png) es la referencia de cableado. El firmware está en [cheshireCat.ino](cheshireCat.ino) y usa estas asignaciones:

| Señal TB6612FNG | Pin ESP32 |
| --- | --- |
| PWMA | GPIO 5 |
| AIN2 | GPIO 18 |
| AIN1 | GPIO 19 |
| BIN1 | GPIO 21 |
| BIN2 | GPIO 22 |
| PWMB | GPIO 23 |

La entrada STBY del TB6612FNG se mantiene en nivel alto según el diagrama. Si el robot avanza, retrocede o gira en sentido contrario al esperado, ajusta el sentido invirtiendo los cables de ese motor o intercambiando en el código sus señales de dirección. Haz las pruebas con las ruedas levantadas y el robot asegurado antes de llevarlo a la arena.

## Modelos y archivos de diseño

La carpeta [chesireCat3D/](chesireCat3D/) contiene un ensamblaje STEP y 17 archivos STL:

- Ensamblaje CAD: `CheshireCat3D.step`
- Piezas STL: ejes, cuchilla, cuerpo, bumper, expansiones, placas, polea, rampa, soportes y rueda

Se conservan los nombres originales de los archivos. El ensamblaje STEP identifica Onshape como sistema de origen.

## Control Bluetooth

El firmware usa `BluetoothSerial`, inicia el dispositivo con el nombre `CarroRC` y acepta estos comandos:

| Comando | Acción |
| --- | --- |
| F / f | Avanzar |
| B / b | Retroceder |
| L / l | Girar a la izquierda |
| R / r | Girar a la derecha |
| S / s | Detenerse |

Para controlarlo desde el teléfono, usa una aplicación compatible que envíe caracteres por Bluetooth Serial al ESP32. Para este ejemplo, el equipo usa **Carro RC Bluetooth**, disponible en la tienda de aplicaciones del dispositivo. Configura las teclas o botones para enviar los caracteres indicados arriba.

La velocidad inicial definida en el firmware es 200, dentro del rango comentado de 0 a 255.

## Cómo contribuir

Las contribuciones que más ayudarían al proyecto incluyen documentar motores, batería, transmisión y dimensiones, añadir instrucciones para compilar el firmware, relacionar cada STL con el ensamblaje y compartir resultados de pruebas que el equipo pueda publicar.

Abre un issue para preguntas o una pull request para proponer cambios. Explica qué archivo modificas y cómo verificaste el resultado. No publiques información personal, credenciales ni datos de terceros.

## Créditos y licencia

Proyecto de Andrés Fernando Fuentes Celis y su equipo. La licencia de reutilización de los archivos debe ser confirmada por sus autores. Este repositorio no declara una licencia de software ni de fabricación.
