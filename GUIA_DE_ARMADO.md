# Guía de armado — Cheshire Cat 150 g

Esta guía acompaña el proyecto de Andrés Fernando Fuentes Celis. Está escrita para que una persona que empieza en robótica pueda entender el orden de trabajo, reconocer las conexiones documentadas y saber qué información confirmar antes de fabricar o energizar el robot.

El equipo informa que el robot participó en la competencia internacional **RHA Robotics** y ganó varios encuentros. Esa experiencia confirma que el prototipo fue construido y competido por su equipo; esta guía describe el material publicado y no reemplaza las reglas de seguridad de cada torneo.

## 1. Antes de empezar

Reúne el material original del proyecto y trabaja sobre una mesa despejada. No conectes la batería mientras montas o cambias cables. Mantén el mecanismo de combate inmovilizado durante las pruebas de electrónica y sigue las reglas del evento para cualquier prueba del arma.

### Elementos identificados en el proyecto

- Una placa ESP32 compatible con `BluetoothSerial`.
- Un controlador de motores TB6612FNG.
- Dos salidas de motor (canales A y B del controlador).
- Chasis y piezas CAD/STL del directorio [`chesireCat3D/`](chesireCat3D/).
- Ruedas y elementos de transmisión visibles en el modelo y la foto.
- Cables y una fuente de energía para la lógica y los motores, compatibles con las especificaciones de los componentes.

El repositorio no publica el modelo de los motores, batería, tornillos, dimensiones, material de impresión ni tolerancias. Confirma esas referencias con el equipo antes de comprar, imprimir o conectar. No adivines voltajes ni polaridades.

## 2. Revisa el modelo y el diagrama

1. Abre el [visor 3D del ensamblaje STEP](https://fuce1618034.github.io/cheshire-cat-150g/) para explorar el conjunto. También están los [archivos STEP y STL](chesireCat3D/).
2. Consulta el [diagrama de conexiones](diagram.png) mientras identificas la ESP32, el TB6612FNG y las entradas de ambos motores.
3. Revisa la [fotografía del robot](CHESIRE_CAT.jpeg) como referencia del prototipo construido. La foto no sustituye medidas ni una lista de materiales.
4. Descarga o abre el [firmware](cheshireCat.ino). Para compilarlo hace falta el entorno Arduino IDE o PlatformIO con soporte para la placa ESP32 y la biblioteca `BluetoothSerial` disponible en el core de ESP32.

## 3. Monta la estructura

1. Comprueba que las piezas que vas a fabricar correspondan a los STL disponibles y que el ensamblaje STEP se vea como esperas.
2. Separa las piezas del chasis, las ruedas, la transmisión y el mecanismo de combate. Compara su ubicación con el CAD y la fotografía.
3. Presenta las piezas sin forzarlas. Confirma con el equipo el tipo y tamaño de sujetadores necesarios, ya que no están especificados en los archivos publicados.
4. Instala motores y ruedas de modo que giren libres y no rocen el chasis. Mantén el mecanismo de combate sin alimentación durante este armado.
5. Deja espacio y sujeción para la ESP32, el driver y el cableado; evita que cables o componentes puedan entrar en partes móviles.

## 4. Cablea el control de motores

Con la batería desconectada, cablea según el diagrama. La tabla resume las señales que usa el firmware:

| TB6612FNG | GPIO de la ESP32 |
| --- | ---: |
| PWMA | 5 |
| AIN1 | 19 |
| AIN2 | 18 |
| PWMB | 23 |
| BIN1 | 21 |
| BIN2 | 22 |

Conecta los dos motores a las salidas A y B que indica el diagrama. Conecta las tierras comunes y la alimentación exactamente según ese diagrama y las hojas de datos de las placas. En este montaje, `STBY` debe quedar en nivel alto como se muestra en el diagrama. Verifica dos veces alimentación, polaridad y ausencia de cortocircuitos antes de energizar.

## 5. Carga el firmware

1. Abre `cheshireCat.ino` en Arduino IDE o en el entorno que utilices para ESP32.
2. Selecciona el modelo de placa ESP32 que realmente tienes y el puerto USB correspondiente; la referencia exacta de la placa no está documentada en el repositorio.
3. Compila y carga el programa con el mecanismo de combate inmovilizado.
4. Al iniciar, el ESP32 anuncia por Bluetooth el nombre `CarroRC`. La velocidad inicial configurada es 200 sobre 255.

## 6. Comprueba Bluetooth y movimiento

1. Mantén el robot levantado de forma estable, con las ruedas sin tocar la mesa y el mecanismo de combate desactivado.
2. Desde el teléfono, empareja `CarroRC` y conecta una aplicación que envíe texto por Bluetooth Serial al ESP32. Para este ejemplo, el equipo recomienda **Carro RC Bluetooth**; también puede utilizarse otra app compatible.
3. Configura los botones para enviar un solo carácter:

| Carácter | Movimiento |
| --- | --- |
| `F` | Avanzar |
| `B` | Retroceder |
| `L` | Girar a la izquierda |
| `R` | Girar a la derecha |
| `S` | Detenerse |

4. Prueba cada comando brevemente y detén con `S`. Si el sentido de una rueda no coincide con el giro deseado, corrígelo intercambiando físicamente los dos cables de ese motor o ajustando la lógica de dirección de ese canal en el código.
5. Solo después de verificar dirección, parada, fijación y cableado, baja el robot. Prueba el mecanismo de combate únicamente en el lugar autorizado y según el reglamento aplicable.

## 7. Lista rápida previa a una prueba

- [ ] Conexiones comparadas con el diagrama y sin conductores sueltos.
- [ ] Alimentación y polaridad confirmadas con las hojas de datos.
- [ ] Ruedas giran sin rozar; electrónica y cables permanecen sujetos.
- [ ] Bluetooth enlaza y `S` detiene los motores.
- [ ] Pruebas iniciales realizadas con el robot levantado.
- [ ] Mecanismo de combate asegurado hasta el área y momento de prueba permitidos.

## 8. Cómo colaborar

Queremos que Cheshire Cat evolucione con la comunidad de robótica. Ingenieros, estudiantes y equipos pueden ayudar a documentar el BOM, completar dimensiones y materiales, mejorar el diseño CAD, revisar el firmware, agregar pruebas reproducibles y preparar una guía visual de montaje.

Abre un [issue](https://github.com/Fuce1618034/cheshire-cat-150g/issues) para proponer una mejora o envía una pull request con cambios concretos. Describe qué modificaste, incluye evidencia que el equipo pueda publicar y explica cómo revisaste el cambio. El objetivo compartido es aprender, mejorar el robot y explorar cómo llevar el proyecto a mayor escala de forma abierta y segura.
