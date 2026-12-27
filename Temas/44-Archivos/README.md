# Lección 44 — Archivos

[Ver la lección](https://facundouferer.ar/cursos/c/archivos)

Persistencia en archivos de texto y binarios, comprobando cada apertura, lectura, escritura y cierre.

## Ejemplos

- [Escribir.c](Escribir.c): escritura de texto con `fprintf` y `fputs`, y control de `fclose`.
- [LeerLineaPorLinea.c](LeerLineaPorLinea.c): ciclo con `fgets`, `ferror` y `feof`.
- [GuardarYLeerNombres.c](GuardarYLeerNombres.c): del teclado al archivo y de vuelta.
- [LineaCompleta.c](LineaCompleta.c): frases con espacios con `fgets` y `fputs`.
- [Textoformateado.c](Textoformateado.c): datos con formato con `fprintf` y `fscanf`.
- [RegistrosBinarios.c](RegistrosBinarios.c): guardar y cargar registros con `fwrite` y `fread`.
- [AccesoDirecto.c](AccesoDirecto.c): posicionamiento con `fseek` y `ftell`.

Los programas crean sus archivos en la carpeta desde la que se ejecutan.

## Compilar

```sh
cc -std=c23 -Wall -Wextra -Wpedantic Escribir.c -o programa && ./programa
```
