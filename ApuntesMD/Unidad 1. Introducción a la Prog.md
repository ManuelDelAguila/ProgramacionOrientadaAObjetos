## LICENCIATURA EN MATEMÁTICAS APLICADAS Y COMPUTACIÓN UNIVERSIDAD NACIONAL AUTÓNOMA DE MÉXICO FACULTAD DE ESTUDIOS SUPERIORES ACATLÁN DIVISIÓN DE MATEMÁTICAS E INGENIERÍA

## PROGRAMACIÓN ORIENTADA A OBJETOS

Dra. GEORGINA ESLAVA GARCÍA [URL 🔗](mailto:geslava@acatlan.unam.mx)

[geslava@acatlan.unam.mx](mailto:geslava@acatlan.unam.mx)

## UNIDAD I

## Introducción a la Programación Orientada a Objetos

## Introducción

La evolución de la ingeniería de software ha generado la necesidad de desarrollar aplicaciones cada vez más complejas, escalables, reutilizables y fáciles de mantener. En este contexto, la Programación Orientada a Objetos (POO) constituye uno de los paradigmas de programación más importantes de la informática contemporánea.

La POO propone organizar un programa alrededor de objetos, los cuales representan entidades que poseen características —datos o estado— y comportamientos —operaciones o métodos—. Esta perspectiva permite establecer una correspondencia entre los elementos de un problema del mundo real y los componentes de una solución informática.

A diferencia de los enfoques centrados principalmente en procedimientos y funciones, la programación orientada a objetos busca integrar los datos y las operaciones que actúan sobre ellos dentro de unidades conceptuales denominadas objetos. Una clase funciona como una especificación o plantilla a partir de la cual pueden crearse objetos. Esta relación entre clases y objetos constituye uno de los fundamentos del paradigma.

La importancia de la POO no se limita a un lenguaje de programación particular. Sus conceptos se encuentran presentes, con diferentes características y mecanismos de implementación, en lenguajes como C++, Java, C#, Python, Ruby y Kotlin, entre otros. Por ello, comprender sus fundamentos permite al estudiante desarrollar una base conceptual transferible a diferentes tecnologías.

En esta unidad se estudian los antecedentes históricos de la POO, sus conceptos fundamentales, las características del enfoque orientado a objetos, sus principales ventajas y algunos de los lenguajes que lo implementan.


## UNIVERSIDAD NACIONAL AUTÓNOMA DE MÉXICO FACULTAD DE ESTUDIOS SUPERIORES ACATLÁN DIVISIÓN DE MATEMÁTICAS E INGENIERÍA

LICENCIATURA EN MATEMÁTICAS APLICADAS Y COMPUTACIÓN

## 1.1 Antecedentes de la Programación Orientada a Objetos

Para comprender el surgimiento de la Programación Orientada a Objetos (POO) es necesario considerar la evolución de los paradigmas y lenguajes de programación, así como los problemas que enfrentó la industria del software conforme aumentó la complejidad de los sistemas informáticos.

En los primeros años de la computación, los programas se desarrollaban de manera estrechamente vinculada con las características del hardware. Posteriormente, surgieron los lenguajes de alto nivel, que permitieron expresar los algoritmos mediante estructuras más cercanas al razonamiento humano y redujeron la dependencia directa de la arquitectura de las computadoras.

El desarrollo de la programación estructurada constituyó un avance significativo, ya que promovió la organización de los programas mediante estructuras de control, funciones y procedimientos. Este enfoque favoreció una mayor claridad, orden y modularidad del código. Sin embargo, a medida que los sistemas de software crecieron en tamaño y complejidad, comenzaron a evidenciarse dificultades relacionadas con su desarrollo, mantenimiento, modificación y reutilización.

## La crisis del software

Uno de los antecedentes que permite comprender la evolución hacia nuevos paradigmas de programación es la denominada “crisis del software”, concepto que adquirió relevancia durante las décadas de 1960 y 1970 ante las dificultades que enfrentaban los proyectos de desarrollo de software.

El rápido crecimiento de la capacidad del hardware contrastaba con la dificultad para desarrollar software que pudiera aprovecharla de manera eficiente, confiable y oportuna. Los proyectos presentaban con frecuencia retrasos, costos superiores a los previstos, dificultades de mantenimiento y productos que no satisfacían completamente las necesidades de los usuarios.

Entre las respuestas a estos problemas destacó el desarrollo de nuevas técnicas y metodologías para mejorar el proceso de construcción del software. Entre ellas pueden señalarse:

- La programación estructurada como estrategia para organizar los programas.

- El modularidad para dividir sistemas complejos en componentes más manejables.

- La creación y organización de bibliotecas de software para favorecer la reutilización de componentes.

- El desarrollo de metodologías para mejorar el análisis, diseño, implementación y mantenimiento de los sistemas.


## UNIVERSIDAD NACIONAL AUTÓNOMA DE MÉXICO FACULTAD DE ESTUDIOS SUPERIORES ACATLÁN DIVISIÓN DE MATEMÁTICAS E INGENIERÍA

LICENCIATURA EN MATEMÁTICAS APLICADAS Y COMPUTACIÓN

No obstante, estas estrategias no resolvieron por completo los problemas asociados con el crecimiento de los sistemas. Entre las principales dificultades se encontraban:

- Mantenimiento del software: necesidad de adaptar continuamente las aplicaciones a nuevos requerimientos y condiciones no previstas durante su desarrollo inicial.

- Errores del software: generación de resultados incorrectos o comportamientos que no correspondían con los requerimientos establecidos.

- Altos costos y tiempos prolongados de desarrollo: proyectos que requerían una cantidad considerable de recursos humanos, económicos y tecnológicos.

- Deficiencias en el análisis: una comprensión insuficiente del problema podía generar modificaciones y adaptaciones constantes durante el desarrollo.

- Problemas de integración: dificultades para lograr una comunicación adecuada entre los diferentes módulos al momento de integrarlos.

- Falta de flexibilidad y confiabilidad: sistemas que presentaban dificultades para adaptarse a nuevas necesidades o que no proporcionaban resultados consistentes.

Estas situaciones podían provocar que un sistema no respondiera adecuadamente a las necesidades del usuario final. Entre las consecuencias se encontraban:

- Información insuficiente o diferente de la requerida.

- Información poco confiable.

- Sistemas difíciles de utilizar o modificar.

- Elevados costos de mantenimiento.

- Dificultades para incorporar nuevas funcionalidades.

Ante este panorama, los especialistas en desarrollo de software reconocieron la necesidad de emplear técnicas que permitieran abordar los problemas desde una perspectiva más integral. Entre las características deseables de los nuevos enfoques se encontraban:

- Comprender y dominar el problema antes de iniciar su implementación.

- Favorecer la comunicación entre las personas involucradas en el desarrollo.

- Considerar los cambios como una característica natural de los sistemas de software.

- Promover la reutilización de componentes y código.

- Facilitar el mantenimiento y la evolución de las aplicaciones.

En este contexto, la Programación Orientada a Objetos surgió como una alternativa para enfrentar la creciente complejidad del software. Es importante señalar que la POO no debe entenderse como una ruptura repentina con los paradigmas anteriores, sino como el resultado de una evolución de los lenguajes, conceptos y técnicas de programación, acompañada de la necesidad de desarrollar nuevos métodos para el análisis, diseño e implementación de sistemas complejos.


## UNIVERSIDAD NACIONAL AUTÓNOMA DE MÉXICO FACULTAD DE ESTUDIOS SUPERIORES ACATLÁN DIVISIÓN DE MATEMÁTICAS E INGENIERÍA

LICENCIATURA EN MATEMÁTICAS APLICADAS Y COMPUTACIÓN

## 1.2 Conceptos básicos.

Dentro de la Programación Orientada a Objetos se utilizan palabras como clases y objetos, pero ¿qué es una clase?, ¿qué es un objeto? Imaginemos a la raza humana, si tuviéramos que crear una clase de ella, los objetos serían los humanos y las funciones serían comer, hablar, caminar, cantar, etc. A partir de esa clase se instanciaría a Pedro, Juan, Ana, i. e., a todos los humanos. ¿Qué te parecería implementar una sola clase, con la que pudieras crear todos los objetos que tú quieras o necesites, y que cada uno tuviera su propia identidad, pero con las mismas características y funcionalidades implementadas por la clase? Antes de averiguarlo uniformicemos nuestro conocimiento sobre los términos más utilizados en la POO.

## 1.2.1. Objeto:

Es una entidad de software que encierra sus propios datos o atributos y operaciones o métodos, es decir, posee estado y comportamiento. Las operaciones que pueden manipular esos datos sólo pueden ser invocadas a través de los propios objetos.

Por ejemplo, si se desea representar a un estudiante:

Objeto: estudiante

Estado (datos o atributos):

- Nombre.

- Número de cuenta.

- Fecha de nacimiento.

- Promedio.

Comportamiento (operaciones o métodos):

- Inscribirse().

- ConsultarCalificaciones().

- ActualizarDatos().


## LICENCIATURA EN MATEMÁTICAS APLICADAS Y COMPUTACIÓN UNIVERSIDAD NACIONAL AUTÓNOMA DE MÉXICO FACULTAD DE ESTUDIOS SUPERIORES ACATLÁN DIVISIÓN DE MATEMÁTICAS E INGENIERÍA

La idea fundamental consiste en que los datos y las operaciones relacionadas se encuentran conceptualmente integrados en una misma entidad.

Los objetos pueden ser cosas o conceptos, que a su vez se dividen en abstractos o concretos. Ejemplo, una mesa es un objeto concreto, en tanto que un viaje es un objeto abstracto.

Cualquier cosa que incorpore una estructura y un comportamiento o acción se le puede considerar un objeto. Ejemplo, una pelota es sólida y redonda, y se le puede arrojar o atrapar. Un libro es rectangular y sólido, y se le puede abrir, cerrar y leer.

Un objeto debe tener una identidad coherente para que se le pueda asignar un nombre lógico y conciso. Ejemplo, se consideran manzanas a todas frutas con sabor, textura y forma

similar.

La existencia de un objeto depende del contexto del problema. Lo que puede ser un objeto apropiado en una aplicación, puede no serlo en otra. Por lo general, existen muchos objetos en una aplicación, y parte del desafío es encontrarlos. Ejemplo, para una compañía, una persona llamada Juan Pérez se considera un objeto, mientras que para un laboratorio el hígado de Juan Pérez es un objeto. La Universidad se considera un objeto, mientras que dentro de ésta los objetos serían las aulas, los estudiantes, los profesores, etc.

Los objetos son entidades que existen de forma independiente y es necesario distinguir sus propiedades. Ejemplo, el color y la forma de una manzana no se consideran propiamente los objetos, sino propiedades del objeto manzana. El nombre de una persona se considera una propiedad de la persona.

Un grupo de cosas puede ser un objeto si existe como una entidad independiente. Ejemplo, un automóvil se considera un objeto, el cual está formado por varias partes, el motor, la carrocería, etc.

Los objetos deben tener nombres en singular y no en plural. Por ejemplo, un automóvil es un objeto, varios automóviles son simplemente muchos objetos y no un solo objeto.

Parte de un objeto puede considerarse como un objeto. Ejemplo, la llanta, que es parte de un objeto automóvil, se puede considerar un objeto. Por otro lado, el lado izquierdo del automóvil sería un mal objeto.

Los objetos deben tener nombres lógicos y concisos para evitar la construcción de objetos que no tengan una identidad coherente. Ejemplo, datos o información no son nombres concisos de objetos. Por otro lado, un estudiante es un objeto, ya que contiene propiedades como el número de matrícula y nombre, además tiene un comportamiento ir a clases,


## UNIVERSIDAD NACIONAL AUTÓNOMA DE MÉXICO FACULTAD DE ESTUDIOS SUPERIORES ACATLÁN DIVISIÓN DE MATEMÁTICAS E INGENIERÍA

LICENCIATURA EN MATEMÁTICAS APLICADAS Y COMPUTACIÓN

presentar exámenes y graduarse. Pero decir que todos los estudiantes cuyos apellidos comiencen con 'A' son objetos es una falsedad, ya que el nombre del objeto no es conciso.

En resumen, un objeto se integra de una estructura de datos (atributos) y un comportamiento (operaciones o métodos).

## 1.2.2. Clase:

Una clase es una estructura compuesta de datos (atributos) y funciones (métodos) definidos por el usuario. Cada clase representa una plantilla o patrón que define las características y comportamientos de un objeto y que servirá para generar uno o más objetos a partir de ella.

En otras palabras, la clase es el molde y el objeto es la instancia creada a partir del molde.

## Por ejemplo:

```
Clase: Estudiante
Atributos:
nombre
matricula
promedio
Métodos:
estudiar()
presentarExamen()
consultarCalificaciones()
```

A partir de esta clase pueden crearse múltiples objetos:

```
estudiante1
estudiante2
estudiante3
```


## UNIVERSIDAD NACIONAL AUTÓNOMA DE MÉXICO FACULTAD DE ESTUDIOS SUPERIORES ACATLÁN DIVISIÓN DE MATEMÁTICAS E INGENIERÍA

LICENCIATURA EN MATEMÁTICAS APLICADAS Y COMPUTACIÓN

Cada objeto tendrá sus propios valores, aunque comparta la misma estructura y comportamiento general definidos por la clase.

## 1.2.3. Abstracción

La abstracción consiste en aislar un elemento de su contexto o del resto de los elementos que lo acompañan, es decir, identificar las características esenciales de una entidad y omitir aquellos detalles que no son relevantes para el problema que se desea resolver.

En otras palabras: “Concentrase en lo importante y ocultar lo innecesario.

Por ejemplo, supóngase que se desea desarrollar un sistema de biblioteca. Una clase Libro podría contener:

| Libro |
| --- |
| titulo autor ISBN disponible |
| prestar() devolver() consultarDisponibilidad() |

No sería necesario representar todos los aspectos físicos del libro, como el número exacto de páginas, el tipo de papel o el color de la portada, si dichos elementos no intervienen en el funcionamiento del sistema.


## UNIVERSIDAD NACIONAL AUTÓNOMA DE MÉXICO FACULTAD DE ESTUDIOS SUPERIORES ACATLÁN DIVISIÓN DE MATEMÁTICAS E INGENIERÍA

LICENCIATURA EN MATEMÁTICAS APLICADAS Y COMPUTACIÓN

La abstracción permite, por tanto, construir modelos simplificados de problemas complejos.

## 1.2.4. Encapsulamiento:

El encapsulamiento consiste en agrupar en una misma entidad las estructuras de datos y los métodos; ocultando la implementación bajo una interfaz. La interfaz es lo único que los objetos muestran a los clientes, para realizar sus servicios. Esto es, la funcionalidad de un objeto se puede encerrar o encapsular dentro de la definición de una clase. En otras palabras, se refiere al hecho de que ningún programador ni de ninguna otra parte de un programa se pueda tener acceso a los datos de un objeto en forma directa, sino a través de los procedimientos del objeto

Un objeto organiza datos y operaciones relacionadas en una caja negra, que oculta las estructuras de datos, las representaciones y el código interno de la aplicación. Una estructura de datos es concreta cuando se conocen sus elementos exactos. Los métodos de programación tradicional dependen mucho de datos concretos. Una estructura de datos es abstracta, si sólo conocemos su comportamiento y no sus detalles de implantación. Por tanto, la abstracción de datos pone el énfasis en el ocultamiento de los detalles internos de los datos y sólo presenta su comportamiento externo.

Por ejemplo, en una clase CuentaBancaria podría evitarse que el saldo sea modificado directamente:

El signo - representa un atributo privado, mientras que + representar operaciones públicas. Así, en lugar de permitir:

En este caso se establece que el acceso al saldo se realice mediante métodos que validen las operaciones. Por lo tanto puede observarse que el encapsulamiento favorece la seguridad, el control y el mantenimiento del software.


## UNIVERSIDAD NACIONAL AUTÓNOMA DE MÉXICO FACULTAD DE ESTUDIOS SUPERIORES ACATLÁN DIVISIÓN DE MATEMÁTICAS E INGENIERÍA

LICENCIATURA EN MATEMÁTICAS APLICADAS Y COMPUTACIÓN

Otro ejemplo, sin conocer los detalles de la construcción de un automóvil, podemos manejarlo con sólo conocer sus comportamientos como: "al girar el volante en sentido de las manecillas del reloj se gira a la derecha". Esto deja la implantación de la conducción a la caja negra, que puede utilizar una de las varias alternativas de dirección: normal, hidráulica, de engranes, etc.

En resumen, al empaquetamiento de los atributos de un objeto con la protección de sus métodos se le llama encapsulamiento.

## 1.2.5. Mensaje:

Es la operación que un objeto realiza. Los términos mensaje, método y operación suelen ser equivalentes.

## 1.2.6. Sobrecarga de funciones

La sobrecarga de funciones se refiere a tener varias funciones con el mismo nombre, en donde la diferencia la marca los parámetros ya sea en número, en tipo o en ambos.

Por ejemplo:

```
int sumar(int a, int b);
double sumar(double a, double b);
int sumar(int a, int b, int c);
```

Todas las funciones se denominan sumar, pero reciben diferentes tipos o cantidades de argumentos.

La sobrecarga permite expresar operaciones relacionadas mediante un mismo nombre, haciendo que el código sea más intuitivo. Por ejemplo:

```
sumar(5, 8);
sumar(5.5, 8.2);
sumar(5, 8, 10);
```

El compilador determina qué versión debe utilizarse de acuerdo con los argumentos proporcionados.


## UNIVERSIDAD NACIONAL AUTÓNOMA DE MÉXICO FACULTAD DE ESTUDIOS SUPERIORES ACATLÁN DIVISIÓN DE MATEMÁTICAS E INGENIERÍA

LICENCIATURA EN MATEMÁTICAS APLICADAS Y COMPUTACIÓN

## 1.2.7. Herencia

La herencia es el mecanismo que permite pasar las propiedades de una clase (datos y funciones) a otra clase denominada clase derivada o subclase. Como analogía, es similar a la herencia de una propiedad, un bien o beneficio que una persona hereda a otra o la herencia genética.

Desde otro punto de vista permite crear una clase nueva a partir de otra existente. Por ejemplo:

La clase Vehiculo podría definir:


## UNIVERSIDAD NACIONAL AUTÓNOMA DE MÉXICO FACULTAD DE ESTUDIOS SUPERIORES ACATLÁN DIVISIÓN DE MATEMÁTICAS E INGENIERÍA

LICENCIATURA EN MATEMÁTICAS APLICADAS Y COMPUTACIÓN

## Atributos:

marca modelo

velocidad

## Métodos:

acelerar() frenar()

Las clases Automovil y Motocicleta pueden reutilizar estas características y agregar otras específicas.

La herencia favorece la reutilización y especialización de código. En C#, por ejemplo, una clase derivada puede reutilizar, ampliar o modificar el comportamiento definido en una clase base. Sin embargo, la herencia debe utilizarse cuando existe una relación conceptual adecuada entre las clases. No toda reutilización de código requiere establecer una jerarquía de herencia.

El mecanismo de herencia de lugar a los conceptos de generalización y la especialización, ya que se refiere al agrupamiento de propiedades esenciales comunes en clases bases o superclases y la especialización añadida en clases o subclases

## 1.2.8. Polimorfismo

El polimorfismo es la capacidad de que diferentes objetos respondan a órdenes similares de forma distinta. Literalmente, polimorfo significa “muchas formas”.


## UNIVERSIDAD NACIONAL AUTÓNOMA DE MÉXICO FACULTAD DE ESTUDIOS SUPERIORES ACATLÁN DIVISIÓN DE MATEMÁTICAS E INGENIERÍA

LICENCIATURA EN MATEMÁTICAS APLICADAS Y COMPUTACIÓN

En programación orientada a objetos, permite que una misma operación pueda presentar diferentes comportamientos dependiendo del objeto que la ejecute. Por ejemplo, considerar que de la clase Animal, de la cual se hereda las subclases Perro, Gato, Elefante.

La clase Animal podría definir:

haceSonido()

## Sin embargo:

```
unPerro.haceSonido() → "Ladra"
unGato.haceSonido() → "Maúlla"
unElefante.haceSonido() → "Barrita"
```

La operación tiene el mismo propósito general, pero cada objeto proporciona un comportamiento especializado.

El polimorfismo permite trabajar con diferentes objetos mediante una interfaz o abstracción común.

## 1.2.9. Otros conceptos

Función amiga: Son funciones ajenas a la clase que tienen el permiso de acceder a la parte privada de otra clase.

Independencia entre la interfaz y la implementación: Se refiere a que no hay que entender a un objeto para manipularlo. La interfaz de los objetos nos permite manipular el objeto sin conocer su interior. Los objetos son manipulados mediante su interfaz. La implementación del estado de un objeto es irrelevante para la interfaz. El interior de los objetos cambia de objeto a objeto, pero todos con la misma interfaz.


## UNIVERSIDAD NACIONAL AUTÓNOMA DE MÉXICO FACULTAD DE ESTUDIOS SUPERIORES ACATLÁN DIVISIÓN DE MATEMÁTICAS E INGENIERÍA

LICENCIATURA EN MATEMÁTICAS APLICADAS Y COMPUTACIÓN

Interface de un objeto: Es el conjunto de controles o funciones públicos que el objeto suministra para el uso de sus clientes.

Cliente de una clase: Técnicamente, llamaremos cliente de una clase aquella función que instancia objetos de la clase y manipula sus interfaces. En otras palabras, son los usuarios de la clase.

Es conveniente identificar los elementos sintácticos que se le agregaron a C para convertirlo a C++ .

## 1.3 Enfoque Orientado a Objetos

El enfoque orientado a objetos constituye una manera de analizar, diseñar y construir sistemas de software considerando entidades, responsabilidades y relaciones.

El concepto de la tecnología de POO es la conexión de procedimientos de programas y de datos. Los datos y procedimientos (o métodos) se amalgaman dentro de una clase, al ocultamiento de esa información se le llama encapsulamiento y sólo se deja una interfaz para que exista interacción con el exterior. A partir de ella se pueden generar objetos de software que tendrán las mismas características y funcionalidades de la clase de la que provienen.

En la programación orientada a objetos lo principal es la relación entre los datos y las funciones, esto es, un programa contiene objetos que responden a los mensajes que se les envían. Por ejemplo, supóngase un sistema para administrar una biblioteca, podrían identificarse las siguientes clases: Libro, Usuario, Préstamo


## UNIVERSIDAD NACIONAL AUTÓNOMA DE MÉXICO FACULTAD DE ESTUDIOS SUPERIORES ACATLÁN DIVISIÓN DE MATEMÁTICAS E INGENIERÍA

LICENCIATURA EN MATEMÁTICAS APLICADAS Y COMPUTACIÓN

De esta forma, el sistema puede construirse a partir de objetos que colaboran entre sí.

En la programación, un mensaje (o un llamado a una función) es simplemente una petición a un objeto para que haga algo. Un objeto contiene datos y acciones o las tareas que el objeto es capaz de realizar. Las acciones llamadas funciones o métodos miembros son parte de los objetos y se implementan mediante la realización de las funciones. La figura 1.1 muestra la relación entre los datos y los métodos en la POO.

## Diagrama de clase UML de Rectangulo

Creación o instanciación de objetos:

Rectangulo rectangulo1;

Invocación de métodos miembro a través del objeto:

rectangulo1.imprime_area( );

rectangulo1.ver_base();

rectangulo1.ver_altura();,

*Figura 1.1. Ejemplo de datos y funciones miembros de una clase*

Como se puede ver en la Figura 1.1, la relación entre los datos y los métodos está contenida dentro del propio objeto, después de crear el objeto llamado rectangulo1 (de la clase Rectangulo, se pueden invocar las funciones imprime_area( ), ver_base(), ver_altura().. Por ejemplo, rectángulo1.imprime_area(); envía el mensaje imprime_area() al objeto rectángulo1. El objeto rectángulo1 responderá mostrando el área del rectángulo según la base y altura.


## LICENCIATURA EN MATEMÁTICAS APLICADAS Y COMPUTACIÓN UNIVERSIDAD NACIONAL AUTÓNOMA DE MÉXICO FACULTAD DE ESTUDIOS SUPERIORES ACATLÁN DIVISIÓN DE MATEMÁTICAS E INGENIERÍA

Un objeto puede analizarse mediante tres características fundamentales:

Estado: Representa los valores actuales de sus atributos. Por ejemplo:

Cuenta saldo = \$5,000

Comportamiento: Representa las acciones que puede realizar.

depositar() retirar() consultarSaldo()

Identidad: Permite distinguir un objeto de otro, incluso cuando ambos tienen valores similares. Por ejemplo:

Cuenta_001 Cuenta_002

Aunque ambas cuentas tengan un saldo de \$5,000, son objetos diferentes.

## Relaciones:

Los objetos rara vez funcionan de manera aislada. Generalmente colaboran entre sí. Entre las relaciones más importantes se encuentran:

- Asociación.

- Agregación.

- Composición.

- Herencia.

- Dependencia.

## Mensajes

En el enfoque orientado a objetos, los objetos colaboran mediante solicitudes de operaciones, comúnmente denominadas mensajes. Por ejemplo:

El objeto cliente solicita al objeto cuenta que ejecute la operación depositar. Esta forma de comunicación contribuye a distribuir responsabilidades entre los objetos.


## UNIVERSIDAD NACIONAL AUTÓNOMA DE MÉXICO FACULTAD DE ESTUDIOS SUPERIORES ACATLÁN DIVISIÓN DE MATEMÁTICAS E INGENIERÍA

Una de las habilidades más importantes al aprender POO consiste en transformar una situación del mundo real en un modelo computacional.

Puede utilizarse el siguiente proceso:

Por ello, aprender POO no consiste únicamente en memorizar palabras reservadas de un lenguaje. Implica desarrollar la capacidad de modelar problemas.

## 1.4. Ventajas de la programación y métodos Orientados a Objetos

Existen aspectos que hacen que la POO mejore la calidad de los sistemas. Estos aspectos son principalmente la abstracción, modularidad, extensibilidad y reutilización.

ABSTRACCIÓN: consiste en elevar el nivel de las representaciones necesarias para un sistema de software, de manera que se reduzcan los detalles. Con la POO se definen dos niveles de abstracción: el de los objetos y se utiliza para describir la aplicación; y el de los datos, funciones que se usa para describir sus detalles.

La abstracción permite trabajar con conceptos de alto nivel sin necesidad de conocer todos los detalles internos de implementación. Por ejemplo, un programador puede utilizar:

sin tener que conocer todos los mecanismos internos mediante los cuales se actualiza y valida el saldo.

MODULARIDAD: permite dividir un sistema en componentes separados, lo que facilita su operación y mantenimiento. El número final de módulos u objetos es menor que el número


## UNIVERSIDAD NACIONAL AUTÓNOMA DE MÉXICO FACULTAD DE ESTUDIOS SUPERIORES ACATLÁN DIVISIÓN DE MATEMÁTICAS E INGENIERÍA

LICENCIATURA EN MATEMÁTICAS APLICADAS Y COMPUTACIÓN

de datos y funciones. Esto reduce la complejidad de la aplicación, ya que el programador piensa en menos componentes a la vez, descartando detalles no necesarios. Por ejemplo:

SistemaEscolar

│

├── Estudiante

├── Profesor

├── Asignatura

├── Grupo

└── Inscripcion

EXTENSIBILIDA (ESCALABILIDAD): se refiere a la facilidad de modificar un sistema durante la vida de este y dada una aplicación general poder crear, a partir de ella, otras más especializadas. Los sistemas compuestos por múltiples módulos facilitan la extensibilidad dado que los cambios en el sistema se pueden reducir a cambios en módulos particulares y no en todo el sistema a la vez. Por ejemplo, un sistema inicialmente diseñado para:

Empleado

podría posteriormente incorporar:

Empleado

|

+---Profesor

+---Administrativo

+--- Investigador

El modelo puede evolucionar conforme aumentan los requerimientos.

REUTILIZACIÓN: se refiere a reuso componentes. La reutilización reduce el tiempo de diseño, codificación y costo del sistema. Mediante la reutilización se aprovechan componentes o bibliotecas ya desarrolladas, logrando una mejor estandarización y simplificación en las aplicaciones. En general el mayor problema de la reutilización radica en construir componentes genéricos, sencillos con interfaces bien definidas y que pueden utilizarse en varias áreas de aplicación.

En lugar de desarrollar desde cero una clase especializada, puede partirse de una clase base y extenderla.


## UNIVERSIDAD NACIONAL AUTÓNOMA DE MÉXICO FACULTAD DE ESTUDIOS SUPERIORES ACATLÁN DIVISIÓN DE MATEMÁTICAS E INGENIERÍA

LICENCIATURA EN MATEMÁTICAS APLICADAS Y COMPUTACIÓN

La reutilización reduce el esfuerzo de desarrollo y puede contribuir a disminuir errores.

MANTENIBILIDAD: Un sistema correctamente diseñado mediante clases puede modificarse con menor impacto sobre el resto de la aplicación.

Por ejemplo, si los detalles internos de una clase están encapsulados, es posible modificar su implementación sin modificar necesariamente el código que utiliza sus operaciones públicas.

Esta característica constituye uno de los beneficios importantes del encapsulamiento

SEGURIDAD Y CONTROL DE LOS DATOS: El encapsulamiento permite establecer qué elementos pueden ser consultados o modificados desde el exterior. Esto ayuda a mantener invariantes y reglas de negocio.

FACILITA EL TRABAJO EN EQUIPO: En proyectos grandes, diferentes integrantes pueden responsabilizarse de distintos componentes. Por ejemplo:

Desarrollador 1 → Usuarios

Desarrollador 2 → Productos

Desarrollador 3 → Ventas

Desarrollador 4 → Reportes

La división por módulos facilita la organización del trabajo y el mantenimiento del código.

## 1.5. Lenguajes de Programación Orientados a Objetos

La programación orientada a objetos no constituye un lenguaje de programación, sino un paradigma. Diversos lenguajes implementan sus principios de diferentes maneras. La característica principal de los lenguajes orientados a objetos es la capacidad de representar definiciones de objetos a modo de esqueletos que pueden usarse una y otra vez para construir múltiples objetos con las mismas propiedades o modificarse para construir nuevos objetos con propiedades similares. Algunos ejemplos de lenguajes de programación orientada a objetos son:

SIMULA (1962): El primer sistema con objetos fue B1000 en 1961, seguido por Sketchpad en 1962, el cual contenía clones o copias de objetos o instancias. Sin embargo, SIMULA I fue el primer lenguaje completamente orientado a objetos, estructurado mediante objetos y


## UNIVERSIDAD NACIONAL AUTÓNOMA DE MÉXICO FACULTAD DE ESTUDIOS SUPERIORES ACATLÁN DIVISIÓN DE MATEMÁTICAS E INGENIERÍA

LICENCIATURA EN MATEMÁTICAS APLICADAS Y COMPUTACIÓN

clases. Fue creado por Ole Dahl y Kristen Nygaard del Centro de Computo de Noruega, Oslo, en 1962.

Smalltalk (1972): Creado por Alan Kay en Xerox Park, también diseñador de la primera computadora personal basada en POO, FLEX DE 1967 a 1968. La primera versión fue conocida como Smalltalk 72, cuyas raíces fueron SIMULA 67, siguiendo Smalltalk 76, versión totalmente orientada a objetos. El lenguaje Smalltalk ha influido en muchos lenguajes como C++, Java, etc. y aún es muy utilizado.

Modula (1980): La versión original de este lenguaje se llamó MODULA-2 y fue desarrollada por Nicklaus Wirth a mediados de los 70´s como descendiente directo de PASCAL. Este lenguaje incluía concurrencia y ciertos aspectos de la orientación a objetos.

Ada (1983) : fue diseñado por Jean Ichibah del Departamento de la Defensa de Estados Unidos en 1977, para apoyar la programación a gran escala y promover la robustez del software. Se denominó como Ada en honor de Lady Ada Lovelace (1815-1852), considerada la primera programadora en la historia. Aunque la versión original de este lenguaje no era orientada a objetos, la última versión, Ada 95, si lo es.

Objetive C (1983): fue diseñado por Brad Cox como una extensión a C pero con orientación a objetos. Tiene influencia de Smalltalk 80. Se hizo popular debido a su utilización en la computadora NeXT, incluyendo una interfaz bajo el ambiente NEXTSTEP, conocido luego como OpenStep, y actualmente adquirido por Apple como base de un nuevo sistema operativo MacOS X.

BETA (1983): fue desarrollado por Ole Lehrmann Madsen en la Universidad de Aarhus en Dinamarca. Beta es un lenguaje orientado a objetos inspirado en SIMULA con sintaxis similar a PASCAL y a C.

C++ (1985): fue diseñado por Bjarne Stoustrup de AT&T Bell Labs entre 1984 y 1985. C++ agrega mecanismos de orientación a objetos al lenguaje C, lo que lo hace un lenguaje hibrido.

Eiffel (1986): Se llama así en honor a la torre de Paris. Lo diseño Bertrand Meyer como un lenguaje orientado a objetos con una sintaxis similar a C. El diseño del lenguaje basado en Eiffel apoya un enfoque de ingeniería de software conocido como diseño por contrato.


## UNIVERSIDAD NACIONAL AUTÓNOMA DE MÉXICO FACULTAD DE ESTUDIOS SUPERIORES ACATLÁN DIVISIÓN DE MATEMÁTICAS E INGENIERÍA

LICENCIATURA EN MATEMÁTICAS APLICADAS Y COMPUTACIÓN

Self (1986): Fue diseñado por David Ungar y Randall Smith en Sun Microsystem, la sintaxis es similar a Smalltalk aunque sin incluir la noción de clases en el lenguaje. En lugar de instanciar clases, los objetos se obtienen de otros objetos (prototipos) por medio de copia y refinado.

Haskell (1986): Fue desarrollado por un comité (Hughes, Wadler, Peterson y otros) que lo bautizó así en honor a Haskell Brooks Curry, cuyo trabajo en lógica matemática sirve como fundamento en los lenguajes funcionales. Haskell está muy influido por LISP, aunque fue extendido con algunos mecanismos de la orientación a objetos para ser más actual.

Java (1995): Fue diseñado por Gosling de Sun Microsystems entre 1994 y 1995, es el lenguaje orientado a objetos utilizado en la actualidad. Es sencillo y portátil, muy similar a C++, aunque tomando ideas de Modula-3, Smalltalk y Objetive C.

C # (2000): Este lenguaje es conocido con Sharp del ecosistema .NET, fue diseñado por Microsoft. Es una extensión a C con orientación a objetos, inspirado en C++ y Java. El lenguaje evita muchos de los problemas de diseño de C++.

Python: es un lenguaje multiparadigma que proporciona soporte para programación orientada a objetos. Python destaca por una sintaxis relativamente sencilla y es utilizado en ámbitos como:

- Ciencia de datos.

- Inteligencia artificial.

- Desarrollo web.

- Automatización.

- Computación científica.

- Educación.

Ruby: fue diseñado con una fuerte orientación a objetos. Su modelo considera los objetos y la interacción entre ellos como elementos centrales del lenguaje.

Su sintaxis busca favorecer la expresividad y productividad del programador.

Kotlin: es un lenguaje moderno que incorpora características de orientación a objetos y programación funcional. Se utiliza ampliamente en el ecosistema Android y también en aplicaciones del lado del servidor y otros contextos.


## UNIVERSIDAD NACIONAL AUTÓNOMA DE MÉXICO FACULTAD DE ESTUDIOS SUPERIORES ACATLÁN DIVISIÓN DE MATEMÁTICAS E INGENIERÍA

LICENCIATURA EN MATEMÁTICAS APLICADAS Y COMPUTACIÓN

La elección del lenguaje depende de las características del proyecto. No existe un lenguaje universalmente superior: cada uno ofrece diferentes mecanismos, bibliotecas, herramientas y modelos de ejecución.

## Conclusiones

La Programación Orientada a Objetos representa una evolución importante en la manera de analizar, diseñar y construir software. Sus antecedentes se encuentran en la búsqueda de mecanismos para controlar la creciente complejidad de los sistemas y, particularmente, en lenguajes como Simula y Smalltalk. Posteriormente, lenguajes como C++, Java y C# contribuyeron a extender ampliamente sus principios.

Los conceptos de objeto, clase, abstracción, encapsulamiento, sobrecarga, herencia y polimorfismo constituyen la base conceptual para comprender este paradigma. Cada uno cumple una función específica, pero adquiere mayor importancia cuando se comprende su relación con los demás.

La orientación a objetos permite organizar sistemas mediante entidades que poseen estado y comportamiento, establecer relaciones entre ellas y distribuir responsabilidades. Como consecuencia, puede favorecer la modularidad, reutilización, mantenibilidad, escalabilidad y extensibilidad de las aplicaciones.

Sin embargo, la utilización de POO no garantiza por sí misma la calidad de un sistema. Es necesario desarrollar habilidades de análisis, diseño, modelado y toma de decisiones. El programador debe aprender a identificar correctamente las entidades, seleccionar sus responsabilidades, establecer relaciones apropiadas y evitar abstracciones innecesarias.

En este sentido, el aprendizaje de la Programación Orientada a Objetos representa no solamente el dominio de determinadas estructuras sintácticas, sino el desarrollo de una forma de pensar y modelar problemas computacionales.

Esta perspectiva será fundamental para abordar posteriormente temas como análisis y diseño con UML, relaciones entre clases, diagramas de clases, interfaces, clases abstractas, patrones de diseño y desarrollo de aplicaciones orientadas a objetos.


## LICENCIATURA EN MATEMÁTICAS APLICADAS Y COMPUTACIÓN UNIVERSIDAD NACIONAL AUTÓNOMA DE MÉXICO FACULTAD DE ESTUDIOS SUPERIORES ACATLÁN DIVISIÓN DE MATEMÁTICAS E INGENIERÍA

## Glosario básico

Abstracción: proceso de identificar las características esenciales de una entidad y omitir detalles irrelevantes.

Clase: plantilla o molde que define atributos y comportamientos de un conjunto de objetos.

Encapsulamiento: mecanismo mediante el cual se agrupan datos y operaciones y se controla el acceso al estado interno.

Herencia: mecanismo mediante el cual una clase puede reutilizar, extender o especializar características de otra clase.

Método: operación o comportamiento definido dentro de una clase.

Objeto: instancia de una clase que posee estado, comportamiento e identidad.

Paradigma de programación: conjunto de conceptos y principios que determinan una forma de estructurar y resolver problemas mediante programas.

Polimorfismo: capacidad de utilizar una abstracción común para trabajar con objetos que pueden presentar diferentes comportamientos.

Sobrecarga: definición de varias funciones o métodos con el mismo nombre y diferentes parámetros.

## Fuentes de consulta:

## Básica

- 1. Baker, R. (2020). Object Oriented Programming in C++: C++ Object Oriented Programming & Features of OOP's. USA: Independently Published.

- 2. Blanco Fernández, Y. (2020). Introducción a la programación orientada a objetos. Ediciones Díaz de Santos. https://books.google.com.co/books?id=eRqpEAAAQBAJ&pg=PA1&hl=es&source=gbs_toc_r&cad=1#v =onepage&q&f=false Google Libros:

- 3. Bronson, Gary J.(2010). C++ para Ingeniería y Ciencias. México: Internacional Thomson editores.

- 4. Cambridge University Press. (2012). History of objects: Simula and Smalltalk. En J. C. Mitchell, Concepts in programming languages. Cambridge University Press.


## UNIVERSIDAD NACIONAL AUTÓNOMA DE MÉXICO FACULTAD DE ESTUDIOS SUPERIORES ACATLÁN DIVISIÓN DE MATEMÁTICAS E INGENIERÍA

LICENCIATURA EN MATEMÁTICAS APLICADAS Y COMPUTACIÓN

- 5. Casella, Marian (2020). Programación Orientada a Objetos: Aprende seguro, no te compliques. Explicado con códigos de ejemplo. Independently published.

- 6. Ceballos, Fco. Javier (2007). Programación Orientada a Objetos Con C++ (4 Ed). España: RA-MA.

- 7. Deitel, P., & Deitel, H. (2021). Java: How to program, early objects (11th ed.). Pearson.

- 8. Hillar, Gastón C. (2015). Learning Object-oriented Programming. Argentina: Packt

- 9. Joyanes Aguilar, L., Zahonero Martínez, I. (2010). Programación en C, C++, Java, UML. México: McGraw Hill.

- 10. Microsoft. (2025). Object-oriented programming (C#). Microsoft Learn.

- 11. Microsoft. (2026). C# classes. Microsoft Learn.

- 12. Microsoft. (2025). Polymorphism. Microsoft Learn.

- 13. Oracle. (s. f.). Object-oriented programming concepts. The Java Tutorials.

- 14. Moreno Perez, J. C. (2016). Programación Orientada A Objetos. México. Ra-Ma.

- 15. Seed, G. M. (2012). An Introduction to Object-Oriented Programming in C++: with Applications in Computer Graphics (English Edition), 2a Ed. EE.UU.: Springer.

- 16. Schildt, H. (2018). Java: The complete reference (11th ed.). McGraw-Hill Education.

- 17. Stroustrup, B. (2014). Programming: Principles and practice using C++ (2nd ed.). Addison-Wesley.

- 18. Sznajdleder, Pablo A. (2023) Curso de algoritmos y programación a fondo (2a Ed). Alfaomega.

- 19. Weisfeld, M. (2019). The object-oriented thought process (5th ed.). Addison-Wesley Professional. https://chatgpt.com/c/68998673-fa04-8329-8659-a2291e47d1a2 [URL 🔗](https://chatgpt.com/c/68998673-fa04-8329-8659-a2291e47d1a2)

## Complementaria

- 1. Budd, T. (2001). An introduction to object oriented programming (3 Ed). E.U.A.: Addison Wesley.

- 2. Deitel, P. y Deitel, H. (2004). Cómo programar en C/C++ y Java (4ª Ed). México: Pearson. https://machiquesteletriunfador.wordpress.com/wp-content/uploads/2011/02/como-programar-c-c-y- java-deiteldeitel.pdf [URL 🔗](https://machiquesteletriunfador.wordpress.com/wp-content/uploads/2011/02/como-programar-c-c-y-java-deiteldeitel.pdf)

- 3. Smith, Jo Ann. (2001). Programación Orientada a Objetos con C++. México: Thomsom Learning.

- 4. Weitzenfeld, A. (2004). Ingeniería de Software Orientada a Objetos con UML, Java e Internet. Thomson.
