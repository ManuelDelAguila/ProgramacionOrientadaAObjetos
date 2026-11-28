**UNIVERSIDAD NACIONAL AUTÓNOMA DE MÉXICO**
**FACULTAD DE ESTUDIOS SUPERIORES ACATLÁN**
División de Matemáticas e Ingeniería
Licenciatura en Matemáticas Aplicadas y Computación

# Programación Orientada a Objetos

**Profesora: Georgina Eslava García**
geslava@acatlan.unam.mx

## UNIDAD II

## Análisis y Diseño con UML

**Objetivo particular:** El alumno aplicará el Lenguaje Unificado de Modelado (UML) para el desarrollo de aplicaciones orientadas a objetos.

> **Nota sobre las figuras:** el PDF original contiene diagramas en imagen. En este archivo aparecen como *[Figura: …]* con una breve descripción de lo que muestran.

---

## 2.1 Análisis orientado a objetos con UML

Un modelo es una representación simplificada de la realidad, que incluye aquellos elementos que enfatizan un cierto aspecto del sistema y omite aquellos elementos irrelevantes para el nivel de abstracción dado. Por lo tanto, modelar puede ser descripto como la representación gráfica que permite:

a) Visualizar cómo es o queremos que sea un sistema.
b) Especificar la estructura o el comportamiento de un sistema.
c) Construir plantillas que guíen en la construcción de un sistema.
d) Documentar las decisiones que se han tomado.

El Lenguaje de Modelado Unificado (UML) es una herramienta estándar orientada al modelado, a la construcción y a la documentación de los elementos que forman a un sistema de software con un enfoque orientado a objetos, con él se definen reglas y notaciones para especificar negocios, actividades, procesos, etc.

### 2.1.1 Estándares recomendados de diagramación

El UML incluye tres clases de bloques de construcción:

#### 1) Elementos

Son abstracciones que a su vez son componentes en un modelo. En UML existen cuatro tipos de elementos que son los bloques básicos de construcción orientado a objetos de UML:

**a) Estructurales:** existen siete.

I. **Clase**

*[Figura: símbolo de clase (`class xx`) y ejemplo de la clase Circulo]*

```
Circulo
-------------------------
- radio: float
- x: float
- y: float
-------------------------
+ Calcular Area() : void
+ CalcularPerimetro() : void
+ Ocultar() : void
+ Pintar() : void
+ Trasladar(int, int) : void
```

II. **Interfaz** *[Figura: símbolo]*

III. **Colaboración** *[Figura: símbolo]*

IV. **Caso de uso** *[Figura: símbolo]*

V. **Clase activa** *[Figura: símbolo]*

VI. **Componente** *[Figura: símbolo]*

VII. **Nodo:** es un elemento físico que existe. *[Figura: símbolo]*

**b) Comportamiento:** representan las partes dinámicas en el tiempo y espacio. En total hay dos tipos de estos elementos:

i. **Interacción** *[Figura: símbolo de Mensaje]*
ii. **Máquina de estados** *[Figura: símbolo]*

**c) Agrupación:** son las partes organizativas de los modelos UML. En total hay un solo elemento de agrupación. *[Figura: símbolo]*

**d) Anotación:** son las partes explicativas de los modelos UML. Son comentarios utilizados para explicar algún concepto. *[Figura: símbolo]*

#### 2) Relaciones

Ligan los elementos que existen en un modelo. Algunas de ellas son:

i. Dependencia
ii. Asociación
iii. Generalización
iv. Realización
v. Composición
vi. Agregación

*[Figura: notación gráfica de cada relación]*

**Agregación**

La agregación es un tipo de asociación que indica que una clase es parte de otra clase (composición débil). Los componentes pueden ser compartidos por varios compuestos (de la misma asociación de agregación o de varias asociaciones de agregación distintas). La destrucción del compuesto no conlleva la destrucción de los componentes. Habitualmente se da con mayor frecuencia que la composición.

La agregación se representa en UML mediante un diamante de color blanco colocado en el extremo en el que está la clase que representa el "todo". Ejemplo de agregación:

*[Figura: diagrama de agregación entre Empresa y Cliente]*

- Se tiene una clase Empresa.
- Se tiene una clase Cliente.
- La empresa tiene a varios clientes.

**Composición**

Composición es una forma fuerte de composición donde la vida de la clase contenida debe coincidir con la vida de la clase contenedor. Los componentes constituyen una parte del objeto compuesto. De esta forma, los componentes no pueden ser compartidos por varios objetos compuestos. La supresión del objeto compuesto conlleva la supresión de los componentes. El símbolo de composición es un diamante de color negro colocado en el extremo en el que está la clase que representa el "todo" (Compuesto). Veamos un ejemplo de composición:

*[Figura: diagrama de composición entre Empresa y Empleado]*

- Se tiene una clase Empresa.
- Un objeto Empresa está a su vez compuesto por uno o varios objetos del tipo empleado.
- El tiempo de vida de los objetos Empleado depende del tiempo de vida de Empresa, ya que si no existe una Empresa no pueden existir sus empleados.

**Diferencias entre Composición y Agregación**

La siguiente tabla intenta resumir algunas diferencias entre agregación y composición.

*[Figura: tabla comparativa entre agregación y composición]*

#### 3) Diagramas

Agrupan colecciones de elementos, visualiza la mayoría de las veces como un grafo conexo de elementos y relaciones. Incluye nueve de estos diagramas:

1. Diagrama de clases
2. Diagrama de objetos
3. Diagrama de casos de uso
4. Diagrama de secuencia
5. Diagrama de colaboración
6. Diagrama de estados
7. Diagrama de actividades
8. Diagrama de componentes
9. Diagrama de despliegue

Los diagramas UML se dividen en dos tipos: de estructura y de comportamiento. Los de estructura incluyen diagramas de:

a) Clases
b) Objetos
c) Diagrama de componentes
d) Diagrama de despliegue

Los diagramas UML de comportamiento incluyen:

a) Caso de Uso
b) Actividades
c) Estados
d) Comunicación
e) Secuencia
f) Líneas de tiempo
g) Visión global de interacciones

En seguida se realizará una breve introducción a los principales diagramas de UML de estructura y comportamiento.

---

## 2.2 Diseño orientado a objetos con UML

Como se comentó en el punto 2.1, los diagramas UML pueden ser de procedimientos y de estructura; estos últimos incluyen diagramas de Clases, Objetos, Paquete, Estructura compuesta, Componente, Despliegue. En seguida se tratarán en el diseño de la estructura de los objetos.

### 2.2.1 Diseño de la estructura y comportamiento de los objetos

#### Diagramas de Estructura

**a) Diagrama de Clases**

Una clase es una representación de uno o más objetos, que refleja su estructura y comportamiento en el sistema. Es una plantilla desde la cual se crean las instancias en ejecución. Una clase puede tener atributos (datos) y métodos (operaciones o comportamiento). Las clases pueden heredar características desde las clases padres y delegar comportamientos a otras clases. Los modelos de Clases usualmente describen la estructura lógica del sistema y son los bloques de construcción a partir de los cuales se construyen los componentes.

El diagrama de Clases captura la estructura lógica del sistema, es decir, las clases y elementos que constituyen el modelo. Es un modelo estático, describiendo lo que existe y qué atributos y comportamiento tiene, más que cómo se hace algo. Los diagramas de Clases son los más útiles para ilustrar las relaciones entre las clases e interfaces. Las generalizaciones, las agregaciones y las asociaciones son todas valiosas para reflejar la herencia, la composición o el uso y las conexiones respectivamente.

El Diagrama de Clases ilustra las relaciones entre las clases, interfaces y colaboraciones. Es un modelo estático, que describe qué atributos y comportamiento tiene cada clase, así como las generalizaciones, las agregaciones y las asociaciones que son necesarias para expresar la herencia, la composición y las conexiones respectivamente.

```
Circulo
-------------------------
- radio: float
- x: float
- y: float
-------------------------
+ Calcular Area() : void
+ CalcularPerimetro() : void
+ Ocultar() : void
+ Pintar() : void
+ Trasladar(int, int) : void
```

Una clase se representa mediante una caja subdividida en tres partes: En la superior se muestra el nombre de la clase, en la media los atributos y en la inferior las operaciones. Una clase puede representarse de forma esquemática (plegada), con los detalles como atributos y operaciones suprimidos, siendo entonces, tan solo un rectángulo con el nombre de la clase.

En general los símbolos UML que se pueden utilizar para el diseño de clases son:

*[Figura: tabla de símbolos UML para diagramas de clases]*

**Ejemplos**

*[Figura: Clase rectángulo]*

*[Figura: Clases relacionadas con HolaMundo — jerarquía de herencia de HolaMundo]*

Dentro del paquete java hay varios paquetes que contienen otros paquetes, interfaces y clases. Object se encuentra en el paquete lang, por lo que su nombre completo es java.lang.Object. Las clases Panel, Container y Component están en awt; la clase Applet se encuentra en applet, la interfaz ImageObserver está en el paquete image, el cual a su vez, está en el paquete awt, de tal forma que el nombre completo es java.awt.image.ImageObserver.

```java
import java.applet.*;
import java.awt.*;
public class HolaMundo extends Applet {
    public void paint(Graphics g){
        g.drawString("Programación en Java", 50, 50);
        g.drawString("Hola Mundo", 50, 70);
    }
}
```

Otro ejemplo de diagrama de clases, es la clase Persona que hereda sus elementos a la clase Alumno.

```
Persona
-------------------------------
- Dirección: char
- Nombre: char
- Teléfono: char
-------------------------------
+ Borrar_Registro()
+ Buscar_Registro() : void
+ Guardar_Registro() : void
+ Imprimir_Registro() : void
+ Leer_Registro() : void
        ▲
        │ (herencia)
Alumno
-------------------------------
- Carrera: char
- Num. Cta: char
- Promedio: float
-------------------------------
+ Borrar_Datos Alumno() : void
+ Buscar_Registro_Alumno() : void
+ Guardar_Datos_Alumno() : void
+ Imprime_Datos_Alumno() : void
+ Leer_Datos()
+ Promedio () : float
```

Una relación de agregación es un tipo de asociación en el que se muestra que un elemento contiene o está compuesto de otros objetos, pero al mismo tiempo son independientes, por ejemplo, un objeto robot y un objeto "playera"; si bien es cierto se le coloca una playera al robot, éste no deja de ser robot si se le retira. Usado en modelos de clases para mostrar como los elementos más complejos se construyen desde una colección de simples elementos (ej. un automóvil de ruedas, neumáticos, motor, etcétera).

*[Figura: ejemplo de agregación]*

Una forma más fuerte de agregación, conocida como agregación compuesta o composición, se usa para indicar la propiedad del todo sobre sus partes, en este caso existe una dependencia entre los objetos. La parte puede pertenecer a solo una composición a la vez. Si se elimina el compuesto, todas sus partes se eliminan con él.

*[Figura: ejemplo de composición]*

**b) Objetos**

El diagrama de objetos representa un conjunto de objetos y sus relaciones. Se utiliza para describir la estructura de datos.

Un objeto es una instancia de una clase en tiempo de ejecución. Por ejemplo, el vehículo con la placa de identificación "AAA-001" es una instancia de la clase general de autos (con un atributo placa de identificación). Los objetos se utilizan muchas veces en el análisis para representar los numerosos artefactos e ítems que existen en cualquier negocio -papeles, faxes, información, etc.

Un objeto se representa de la misma forma que una clase. En el compartimento superior aparecen el nombre del objeto junto con el nombre de la clase subrayados, según la siguiente sintaxis: `nombre_del_objeto: nombre_de_la_clase`. Puede representarse un objeto sin un nombre específico, entonces sólo aparece el nombre de la clase.

*[Figura: representación de un objeto]*

En las etapas tempranas del análisis, los objetos se pueden utilizar para capturar rápidamente todas las cosas que son de relevancia en el dominio del sistema. A medida que el modelo progresa, estos objetos de análisis se refinan en clases genéricas a partir de las que las instancias se pueden derivar para representar ítems comunes del negocio. Una vez que las clases se definieron, los objetos se pueden asignar a tipos -esto significa que pueden tener un conjunto que los clasifica y que indica su tipo base; ver Establecer el Clasificador de la Instancia-.

Los símbolos UML que se utilizan en el diseño de objetos son:

*[Figura: símbolos UML para diagramas de objetos]*

**Ejemplo 1:** *[Figura]*

**Ejemplo 2:** *[Figura: diagrama de objetos con Compañía, «people» Departamento y Persona]*

**c) Diagrama de componentes**

Los componentes pueden ser un componente de software, como una base de datos o una interfaz de usuario; o un componente de hardware como un circuito, microchip o dispositivo; o una unidad de negocio como un proveedor, nómina o envío.

Este tipo de diagramas muestra un conjunto de comportamiento y sus relaciones, es decir, se utiliza para describir la vista de implementación estática de un sistema. En seguida se muestran los símbolos que se utilizan en este tipo de diagramas.

*[Figura: símbolos del diagrama de componentes]*

Un componente es una parte modular de un sistema, cuyo comportamiento es definido por sus interfaces proporcionadas y requeridas; los funcionamientos internos del componente deben ser invisibles y su uso ambiente-independiente. Los archivos del código fuente, los Java Beans y otros artefactos que definen el sistema se pueden manifestar en componentes.

Un componente se puede estructurar de múltiples clases, o de componentes ensamblados. Mientras que componentes más pequeños vienen juntos para crear componentes más grandes, el sistema eventualmente se puede modelar, con el estilo bloque de edificio. Construyendo el sistema en componentes discretos, la localización de datos y el comportamiento permite una menor dependencia entre las clases y los objetos, proporcionando un diseño más robusto y más sencillo de mantener. En seguida se muestra un ejemplo.

*[Figura: ejemplo de diagrama de componentes]*

**d) Diagrama de despliegue**

Un diagrama de despliegue muestra a un conjunto de nodos y sus relaciones. Este tipo de diagramas se utiliza para describir la vista de despliegue estática de una arquitectura, es decir, es utilizado para representar la distribución física (estática) de los componentes de software en los distintos nodos físicos de la red. La simbología que utiliza es:

*[Figura: simbología del diagrama de despliegue]*

Es importante señalar que el diagrama de componentes muestra que componentes existen y como se relacionan mientras que el diagrama de despliegue es utilizado para ver cómo se sitúan estos componentes lógicos en los distintos nodos físicos.

Los nodos se definen como elementos utilizados para representar un elemento físico que interactúa de alguna manera con el sistema o bien forma parte de él mismo, con la capacidad de procesar por el cual los artefactos se pueden desplegar para su ejecución. Los dispositivos complejos pueden consistir de otros dispositivos; es decir, un dispositivo puede ser un elemento anidado, donde una máquina física se descompone en sus elementos a través de la apropiación del espacio de nombre o a través de atributos que se escriben por dispositivos.

*[Figura: ejemplo de nodos]*

Un entorno de ejecución es un nodo que ofrece un entorno de ejecución para tipos específicos de componentes que se despliegan en el mismo en forma de artefactos ejecutables. Los entornos de ejecución se pueden anidar; por ejemplo, un entorno de una base de datos se puede anidar en un entorno de ejecución del sistema operativo. Los componentes del tipo apropiado son luego desplegados a nodos del entorno de ejecución específicos.

*[Figura: entorno de ejecución]*

Como se muestra arriba, el conector ensamble une una interfaz requerida de un componente (Componente 1) con la interfaz proporcionada por otro componente (Componente 2).

*[Figura: conector ensamble entre Componente 1 y Componente 2]*

Una interfaz es una especificación de comportamiento que los implementadores acordaron. Implementando una interfaz las clases garantizan soportar un comportamiento requerido, lo cual permite al sistema tratar elementos no relacionados de la misma manera, a través de una interfaz común.

Una interfaz no puede ser instanciada (ej. no se puede crear un objeto desde una interfaz). Se debe crear una clase que implemente la especificación de la interfaz, y en el cuerpo de la clase ubicar las operaciones para cada una de las operaciones de interfaz; solo hasta entonces, se puede instanciar la clase.

Las interfaces se pueden dibujar de un modo similar a una clase, con las operaciones especificadas, como se muestra en seguida. Ellas también se pueden dibujar como un círculo sin los detalles de las operaciones.

*[Figura: representaciones de una interfaz]*

El elemento Exponer la interfaz es un método gráfico para describir las interfaces requeridas y provistas de un Componente, Clase o Parte, en un diagrama de Componente o Estructura compuesta. Este sólo identifica el hecho de que el elemento provee o requiere una interfaz; para describir el hecho de que la interfaz provista se use, o la interfaz requerida provista por otro elemento, use el conector Ensamblar.

El elemento Exponer interfaz se debe adjuntar a un elemento Clase o Componente, y este se convierte en un elemento hijo de esa Clase o Componente; no puede existir independientemente. Puede adjuntar más de un elemento Exponer a otro elemento.

**Ejemplo** *[Figura]*

En seguida se muestra otro ejemplo: *[Figura]*

**Ejemplo:** *[Figura]*

#### Diagramas de Comportamiento

**1) Diagrama de casos de uso**

El diagrama de casos de uso representa la forma en cómo un Cliente (Actor) opera con el sistema en desarrollo, además de la forma, tipo y orden en como los elementos interactúan (operaciones o casos de uso).

Un diagrama de casos de uso consta de los siguientes elementos:

- **Actor:** es el rol que un usuario juega con respecto al sistema. Cada actor tendrá un rol bien definido, y en el contexto de ese rol tendrá interacciones útiles con el sistema. Una persona puede realizar el rol de más de un actor. Un rol Actor se puede realizar por un sistema no humano, como otro programa de computación.

  *[Figura: símbolo de actor]*

  Como ejemplo a la definición anterior, tenemos el caso de un sistema de ventas en que el rol de Vendedor con respecto al sistema puede ser realizado por un Vendedor o bien por el Jefe de Local.

- **Casos de Uso:** es una operación o tarea específica que se realiza tras una orden de algún agente externo, sea desde una petición de un actor o bien desde la invocación desde otro caso de uso.

  *[Figura: símbolo de caso de uso]*

  - Relaciones de Uso, Herencia y Comunicación.

**Relaciones:**

- **Asociación**

  *[Figura]* Es el tipo de relación básica que indica la invocación desde un actor o caso de uso a otra operación (caso de uso). Dicha relación se denota con una flecha simple.

- **Dependencia o instanciación**

  *[Figura]* Es una forma muy particular de relación entre clases, en la cual una clase depende de otra, es decir, se instancia (se crea). Dicha relación se denota con una flecha punteada.

- **Generalización**

  *[Figura]* Este tipo de relación es uno de los más utilizados, cumple una doble función dependiendo de su estereotipo, que puede ser de Uso (`<<uses>>`) o de Herencia (`<<extends>>`).

  Este tipo de relación está orientado exclusivamente para casos de uso (y no para actores).

  - **extends:** se recomienda utilizar cuando un caso de uso es similar a otro (características).
  - **uses:** se recomienda utilizar cuando se tiene un conjunto de características que son similares en más de un caso de uso y no se desea mantener la copia de la descripción de la característica.

Otros elementos de diagramación del caso de uso se muestran en la imagen siguiente:

*[Figura: otros elementos del diagrama de casos de uso]*

Los casos de uso pueden incluir otros casos de uso como parte de un patrón de interacción más grande y puede ser extendida por otros casos de uso para manejar condiciones excepcionales.

Un caso de uso típicamente incluye uno o más "escenarios" que describen las interacciones que ocurren entre el Actor y el Sistema, y documenta los resultados y excepciones que ocurren desde la perspectiva del usuario.

**Paquete:**

Un paquete contiene casos de uso que definen como un actor interactúa con el sistema propuesto. Cada interacción se puede especificar usando escenarios, diagramas de secuencia, diagramas de comunicación y otros diagramas dinámicos o descripciones textuales que juntos muestran como un sistema, visto como una caja negra, interactúa con un usuario.

**Ejemplo:**

*[Figura: diagrama "Casos de uso principales" con el límite del sistema Inventario; el actor Almacenista se relaciona con los casos de uso "Dar de alta un producto" y "Dar de baja un Producto". Nota: el límite del sistema muestra la interfaz lógica entre usuarios y el sistema que se describe.]*

**Otro ejemplo:**

*[Figura: diagrama de casos de uso "Aritmética de matrices"; el actor Usuario se relaciona con los casos de uso "Leer Arreglo Bidimensional", "Imprimir en pantalla el arreglo matricial" y "Sumar arreglo matricial".]*

**2) Elementos de diagrama de actividades**

Los diagramas de flujo muestran una secuencia de pasos, procesos, puntos de decisión y bifurcaciones. El UML con sus diversas características y tipos de diagramas, se podría decir que es un diagrama de flujo robustecido o reforzado. Para el caso particular del diagrama de actividades, es muy parecido a los viejos diagramas de flujo, pues muestra los pasos (conocidos como actividades) así como puntos de decisión y bifurcaciones. Lo que hacen es mostrar una visión simplificada de lo que ocurre durante una operación o proceso. Se puede decir también que es una extensión del diagrama de estados. El diagrama de estados muestra los estados de un objeto y representa las actividades como flechas que conectan a los estados. Por su parte, el diagrama de actividades resalta las actividades.

Cada actividad se representa por un rectángulo con las esquinas redondeadas (más angosto y ovalado que la representación del estado). El procesamiento dentro de una actividad se lleva a cabo y, al realizarse, se continúa con la siguiente actividad. Una flecha representa la transición de una a otra actividad. Al igual que el diagrama de estados, el de actividad cuenta con un punto inicial que se representa por un círculo relleno y uno final que se representa por una diana.

*[Figura: símbolos del diagrama de actividades]*

El flujo del control es un conector vinculando dos nodos en un Diagrama de Actividades.

*[Figura: flujo de control entre Activity4 y Activity5]*

**Ejemplo 1** *[Figura]*

**Ejemplo 2**

*[Figura: diagrama de actividades "elegir dos números": InicioDeActividad → Leer un número A → Leer un número B → decisión A>=B → "Imprimir A es mayor o igual a B" / "Imprimir B es mayor que A" → FinalDeActividad]*

*[Figura: ejemplo de caso de uso — Orden en Proceso → Solicitud de pago → Confirmación de Pago → Orden de embarque]*

Es posible también modelar actividades que serán ejecutadas al mismo tiempo (es decir, de forma concurrente) y que luego se reúnan. Para representar esto, se utiliza una línea gruesa perpendicular a la transición y las rutas parten de ella. Para representar la reincorporación, ambas rutas apuntan a otra línea gruesa, de esta forma:

*[Figura: actividades paralelas — "Orden completada o llena" se divide en "Orden de Embarque" y "Envío de Factura", y luego se reúnen]*

En la imagen siguiente se muestra un ejemplo en el que se utilizará un diagrama de actividades para utilizar una aplicación de oficina (software) para crear un documento. La secuencia sería la siguiente:

1. Abrir la aplicación para procesamiento de textos.
2. Crear un archivo con un nombre único en una carpeta.
3. Guardar el archivo con un nombre único en una carpeta.
4. Capturar el documento.
5. Si se necesitan ilustraciones, se abre la aplicación relacionada, se generan los gráficos y se colocan en el documento.
6. Si se necesita una hoja de cálculo, se abre la aplicación relacionada, se crea la hoja correspondiente y se coloca en el documento.
7. Se guarda el archivo.
8. Se imprime el documento.
9. Se sale de la aplicación de oficina.

El diagrama de actividades queda representado como se muestra a continuación:

*[Fig. Ejemplo de diagrama de actividades]*

**3) Elementos de diagramas de estados**

*[Figura: elementos del diagrama de estados]*

Conforme un sistema interactúa con los usuarios y (posiblemente) con otros sistemas, los objetos que lo conforman pasan por cambios necesarios para ajustar las interacciones. Por esa razón se necesita contar con un mecanismo para cambios en el modelo. Un cambio en un sistema se da debido a que los objetos que componen dicho sistema modificaron su estado como respuesta a los sucesos y al tiempo. Un diagrama de estados también se conoce como un "motor de estado." Ejemplo:

*[Figura: ejemplo de diagrama de estados]*

El ícono para el estado, como se aprecia en la figura anterior, es un rectángulo de vértices redondeados, y el símbolo de una transición es una línea continua y una punta de flecha. El círculo relleno se interpreta como el punto inicial de una secuencia de estados, y la diana representa al punto final.

Se puede subdividir el símbolo de la Figura en áreas que muestren el nombre, variables y actividades del estado, de esta forma:

*[Figura: estado subdividido en nombre, variables y actividades]*

**Ejemplo 1.** *[Figura]*

**Ejemplo 2.** *[Figura]*

**4) Diagrama de Comunicación o Colaboración**

Es un diagrama de interacción que resalta la organización estructural de los objetos que envían y reciben mensajes. Este tipo de diagramas muestra un conjunto de objetos, enlaces entre objetos y mensajes enviados y recibidos por esos objetos. Algunos de los símbolos que se pueden utilizar se muestran en seguida.

*[Figura: símbolos del diagrama de comunicación]*

**Ejemplo 1:** *[Figura]*

**Ejemplo 2:** *[Figura]*

*[Figura: diagrama de clases de un robot — "agente de trayectoria" (+buscarCamino(), +evitarObstaculo()) se relaciona con "Sensor colision" (1 a \*) y con "conductor"; "Motor direccion" y "Motor principal" son tipos de "Motor", que tiene +Mover(), +ObtenerDistancia(), +Parar(), +Reiniciar()]*

**5) Diagrama de Secuencia**

Un diagrama de Secuencia es una representación estructurada de comportamiento como una serie de pasos secuenciales a lo largo del tiempo. Se usa para representar el flujo de trabajo, el paso de mensajes y cómo los elementos en general cooperan a lo largo del tiempo para lograr un resultado.

- Cada elemento de la secuencia está ordenado en una secuencia horizontal, con paso de mensajes hacia atrás y hacia adelante entre los elementos.
- Un elemento actor se puede utilizar para representar al usuario y con el iniciar el flujo de eventos.
- Los elementos, tales como límite, control y entidad, se puede utilizar para ilustrar pantallas, controladores e ítems de bases de datos, respectivamente.
- Cada elemento tiene una línea de trazos llamada línea de vida, en donde este elemento existe y potencialmente toma parte en las interacciones.

**Ejemplo 1:** *[Figura]*

**Ejemplo 2:** *[Figura]*

**6) Diagramas de tiempo**

Una línea de vida es la ruta que toma un objeto a lo largo de una medida de tiempo, como lo indica el eje x.

Una línea de vida de estado sigue transiciones discretas entre estados, que se definen a lo largo del eje y de la línea de tiempo. Cualquier transición tiene atributos opcionales de restricción de tiempo, restricciones de duración y observaciones.

Una línea de vida de estado consiste en un conjunto de puntos de transición. Cada punto de transición se puede definir con las siguientes propiedades:

**Ejemplo 1**

*[Figura: "Ejemplo de diagrama de Tiempo" con tres líneas de vida — Monitor de fuego (Activo/Inactivo; evento "Fuego detectado"), Sirena (Sonando/Inactiva; evento "Sonar alarma") y Aspersor (Activo/Inactivo; evento "Combatir incendio") — sobre un eje de tiempo de 0 a 100]*

**7) Diagrama general de interacciones**

**Ejemplo 1** *[Figura]*

**Ejemplo 2** *[Figura]*

**8) Diagrama de Estructura compuesta**

*[Figura: símbolos del diagrama de estructura compuesta]*

Un diagrama de Estructura Compuesta refleja la colaboración interna de clases, interfaces o componentes para describir una funcionalidad. Los diagramas de estructura compuesta son similares a los diagramas de clase, a excepción de que estos modelan un uso específico de la estructura. Los diagramas de clase modelan una vista estática de las estructuras de clase, incluyendo sus atributos y comportamientos. Un diagrama de Estructura Compuesta se usa para expresar arquitecturas en tiempo de ejecución, patrones de uso, y las relaciones de los elementos participantes, los que pueden no estar reflejados por diagramas estáticos.

En un diagrama de Estructura Compuesta, las clases se acceden como partes o instancias en tiempo de ejecución cumpliendo un rol en particular. Estas partes pueden tener multiplicidad, si el rol ocupado por la clase requiere múltiples instancias. Los puertos definidos por una clase de parte deberían representarse en la estructura compuesta, asegurando que todas las partes conectadas provean las interfaces requeridas especificadas por el puerto. Hay una flexibilidad extensa, y una complejidad resultante que viene con el modelado de estructuras compuestas. Para optimizar su modelado, considere las colaboraciones de compilación para representar los patrones reusables respondiendo a los problemas de diseño.

Diagrama de ejemplo. El siguiente diagrama muestra una colaboración usada en diagramas de Estructura Compuesta para modelar patrones comunes. Este ejemplo en particular muestra una relación para realizar una instalación.

*[Figura: estructura compuesta "Instalación" con las partes Instalación::Computadora, Instalación::Dispositivo de almacenamiento de copia de seguridad e Instalación::Software]*

**Ejemplo:** los números que aparecen en la siguiente imagen se relacionan con la tabla que le sigue.

*[Figura: ejemplo numerado]*

### 2.2.2 Estándares recomendados de diagramación

| Diagrama | Descripción |
|---|---|
| *[Figura: flujo de objetos entre Action2/Action3 y Activity4/Activity5 con ActionPin y ObjectNode]* | Los flujos de Objetos se usan en diagramas de Actividades y en Máquinas de Estados. Cuando se usan en un diagrama de Actividades, un flujo de objetos conecta dos elementos, con datos específicos pasando a través de él. Con respecto a las Máquinas de Estados, un flujo de objetos es una especificación de un flujo de estados o transición. Implica el paso de una instancia de objeto entre elementos en tiempo de ejecución. Puede insertar un flujo de objetos desde las secciones Estados o Actividades de la caja de herramientas, o desde la lista desplegable de todas las relaciones, ubicadas en la cabecera de la caja de herramientas. También puede modificar una conexión de transición a un Flujo de Objetos seleccionando la casilla de verificación Flujo de Objetos sobre la ventana de propiedades de la conexión. |
| *[Figura: dependencia «trace» entre Action2 y Action3; y dependencia Ventana → EventoCerrarVentana: "Establece una Dependencia. La flecha punteada se interpreta como 'se utiliza cuando se necesite y después se olvida'"]* | La relación de dependencia entre dos elementos de un diagrama significa que un cambio en el elemento destino puede implicar un cambio en el elemento origen (por tanto, si cambia el elemento destino habría que revisar el elemento origen). Una dependencia se representa por medio de una línea de trazo discontinuo entre los dos elementos con una flecha en su extremo. El elemento dependiente es el origen de la flecha y el elemento del que depende es el destino (junto a él está la flecha). |
| *[Figura: nota "la actividad 5 depende de la actividad 4" unida a Activity4 y Activity5]* | Una nota sirve para añadir cualquier tipo de comentario a un diagrama o a un elemento de un diagrama. Es un modo de indicar información en un formato libre, cuando la notación del diagrama en cuestión no nos permite expresar dicha información de manera adecuada. Una nota se representa como un rectángulo con una esquina doblada con texto en su interior. Puede aparecer en un diagrama sola o unida a un elemento por medio de una línea discontinua. Puede contener restricciones, comentarios, el cuerpo de un procedimiento, etc. |
| *[Figura: asociación]* | Una asociación es más fuerte que las dependencias e indican que una clase recuerda o retiene una relación con otra clase durante un periodo determinado de tiempo. La asociación puede ser bilateral. |
| *[Figura: asociación ternaria]* | Asociación ternaria o tripartita. |
| *[Figura: agregación]* | **Agregación:** es un tipo especial de asociación que expresa un acoplamiento más fuerte entre clases. La agregación permite la representación de relaciones "todo y parte de" o "compuesto y componentes". |
| *[Figura: composición]* | **Composición:** es un tipo especial de agregación que impone algunas restricciones, si el objeto completo se copia o se borra, sus partes se suprimen con él. |
| *[Figura: herencia]* | **Herencia:** jerarquía de clases. Generalización. |

---

## Bibliografía

1. Deitel, P. y Deitel, H. (2004). *Cómo programar en C/C++ y Java* (4ª Ed). México: Pearson. (Consultado el 8 de agosto de 2022 en el siguiente URL https://www.waltercarnero.com/isft177/programacion1/Libros/deitel.pdf)
2. Hillar, Gastón C. (2015). *Learning Object-oriented Programming*. Argentina: Packt
3. Joyanes Aguilar, Luis, Zahonero Martínez, Ignacio. (2010). *Programación en C, C++, Java, UML*. México: McGraw Hill.
4. Joyanes Aguilar, Luis, Zahonero Martínez, Ignacio. (2010). *Programación en C, C++, Java, UML*. México: McGraw Hill.
5. Joyanes Aguilar, Luis. (2006). *Programación en C++. Algoritmos, Estructuras de Datos y Objetos* (2 Ed). México: McGraw Hill.
6. Moreno Perez, Juan C. (2016). *Programación Orientada A Objetos*. México: Ra-Ma
7. Rumbaugh, James, Jacobson, Ivar y Booch, Grady. (2007). *El Lenguaje Unificado de Modelado. Manual de referencia*, 2ª Ed. España: Pearson.
8. Rumbaugh / Blaha (2004). *Object-Oriented Modeling and Design with UML* (2a Ed.) E.U.A.: Willey.
9. Rumbaugh, James, Jacobson, Ivar y Booch, Grady. (2007). *El Lenguaje Unificado de Modelado. Manual de referencia* (2ª Ed.) España: Pearson
10. Schach, Sthepen R. (2005). *Análisis y Diseño Orientado a Objetos con UML y el Proceso Unificado*. México: McGraw Hill Interamericana.
11. Weitzenfeld, Alfredo (2004). *Ingeniería de Software Orientada a Objetos con UML, Java e Internet*. México: Thomson.
