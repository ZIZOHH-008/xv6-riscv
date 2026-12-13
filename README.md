## Instrucciones de ejecución:
1. Para iniciar el XV6, se deben ejecutar los comandos:
- make clean
- make qemu CPUS=1 SCHEDULER=MLFQ TRACE=1

en donde TRACE=1 significa que se verán las trazas impresas en la consola, mientras que Trace=0 significa que solo se verán los tiempos de ejecución.


<br>


2. Para ejecutar el programa:
- mlfqtest 500

El parámetro 500 (carga de trabajo base) puede ser modificado; sin embargo, para poder ver toda la funcionalidad del algoritmo, es mejor que sean valores por encima de 500.


<br>


3. Si se quieren guardar los logs en la carpeta del repo ("evidencia_mlfq sería el nombre del log en este caso":
- make clean 
- make qemu CPUS=1 SCHEDULER=MLFQ TRACE=1 2>&1 | tee evidencias/evidencia_mlfq.log


<br>
<br>

### Editado por Juan Manuel Parra
