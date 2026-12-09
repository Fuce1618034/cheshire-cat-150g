# Cheshire Cat · robot de combate de 150 g

**Proyecto de robótica de Andrés Fernando Fuentes Celis**

Cheshire Cat es un robot de combate de 150 g. El equipo informa que participó en la competencia internacional **RHA Robotics y ganó varios encuentros**. El proyecto reúne el firmware Arduino/ESP32, el diagrama de conexiones, la fotografía del prototipo y los archivos CAD disponibles para que la comunidad pueda estudiarlo y contribuir.

## Explora el robot

![Cheshire Cat, robot de combate](CHESIRE_CAT.jpeg)

- **[Abrir el visor 3D del ensamblaje STEP](https://fuce1618034.github.io/cheshire-cat-150g/)**: orbita, amplía y explora el modelo desde el navegador.
- **[Leer la guía de armado para principiantes](GUIA_DE_ARMADO.md)**.
- [Ver el diagrama de conexiones](diagram.png) · [Ver el firmware](cheshireCat.ino) · [Descargar los modelos STEP y STL](chesireCat3D/).

El visor carga el STEP mediante una biblioteca de código abierto y Three.js. GitHub muestra STL directamente en repositorios, mientras que STEP requiere un visor web propio. El visor funciona como página estática de GitHub Pages.

## Conexiones del controlador

El [diagrama](diagram.png) es la referencia de cableado. El firmware usa estas asignaciones:

| Señal TB6612FNG | Pin ESP32 |
| --- | ---: |
| PWMA | GPIO 5 |
| AIN1 | GPIO 19 |
| AIN2 | GPIO 18 |
| PWMB | GPIO 23 |
| BIN1 | GPIO 21 |
| BIN2 | GPIO 22 |

La entrada STBY del TB6612FNG se mantiene en nivel alto según el diagrama. Si una rueda gira al sentido opuesto al esperado, ajusta el sentido intercambiando físicamente los cables de ese motor o invirtiendo en el código sus señales de dirección. Haz las primeras pruebas con las ruedas levantadas y el mecanismo de combate asegurado.

## Control Bluetooth

El firmware usa `BluetoothSerial`, anuncia el dispositivo como `CarroRC` y acepta `F` (avanzar), `B` (retroceder), `L` (izquierda), `R` (derecha) y `S` (detener). Para el teléfono se necesita una app que envíe caracteres por Bluetooth Serial al ESP32. El equipo utiliza **Carro RC Bluetooth** como ejemplo; puede emplearse cualquier aplicación compatible.

## Invitación a colaborar

Queremos invitar a la comunidad de robótica, electrónica, diseño mecánico e inteligencia artificial a ayudarnos a mejorar Cheshire Cat y llevar el aprendizaje de este prototipo a mayor escala. Serán valiosos los aportes al CAD, la documentación de materiales y dimensiones, el firmware, las pruebas reproducibles y las mejoras de seguridad. Consulta la [guía](GUIA_DE_ARMADO.md), abre un [issue](https://github.com/Fuce1618034/cheshire-cat-150g/issues) o propone cambios con una pull request bien explicada.

## Créditos y reutilización

Proyecto de Andrés Fernando Fuentes Celis y su equipo. La licencia de reutilización del firmware, fotografía y archivos CAD debe ser confirmada por sus autores; este repositorio no declara una licencia para software ni fabricación.
