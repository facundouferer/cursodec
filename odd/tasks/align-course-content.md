# Align repository with the C course
Objective: make every example match https://facundouferer.ar/cursos/c/. Branch: `feat/align-course-content`.
Delivery: ask-on-risk (nothing is pushed without the user). Check: `scripts/check.sh <folders>`.

## Specs
- S1: "todos los ejemplos y contenidos que están en este repositorio esté acorde a el contenido de ese curso".
- S2: "el objetivo de este repositorio es que sirva de apoyatura para enseñar algoritmo y utilizamos C para poder enseñar algoritmos".
- S3: "en el README se refleje todo el contenido que está en el curso y con enlaces que permitan ir a la carpeta donde está ese contenido que se está por dar".
- S4 (assumption): previous exams are archived unchanged in `Parciales/Anteriores/`; the existing files in `Finales/` stay unchanged.
- S6: "haya una carpeta de finales y en esa carpeta de finales haya ejemplos tanto en Markdown como el ejemplo en el código"; "deben abordar todos los contenidos del curso"; "al estudiante no le debe llevar más de una hora poder realizar esos finales"; "por lo menos hayan 10 ejemplos de finales".
- S7: "en la carpeta de parciales, debe haber una carpeta parcial 1, parcial 2, y en parcial 1 y parcial 2 cada uno debe contener el 50% del contenido del curso". Parcial 1 = lessons 1-28, Parcial 2 = lessons 29-56.
- S5: course rules: ISO C23, no warnings with `-Wall -Wextra -Wpedantic`, `int main(void)`, checked `scanf`, checked and freed memory, no C++.

## Tasks
- T1 (S1) renumber `Temas/`: inline, done, 54d4d79
- T2 (S1, S2, S5) lessons 01-08: delegated, done, 07f2c08
- T3 (S1, S2, S5) lessons 09-16: delegated, done, 07f2c08
- T4 (S1, S2, S5) lessons 17-23: delegated, done, 01b1f29
- T5 (S1, S2, S5) lessons 24-30: delegated, done, 01b1f29
- T6 (S1, S2, S5) lessons 31-35 and 43: delegated, done, 7e4e275
- T7 (S1, S2, S5) lessons 36-42: delegated, done, 36949c6
- T8 (S1, S2, S5) lessons 44-49: delegated, done, c5c95d0
- T9 (S1, S2, S5) lessons 50-56: delegated, done, fb192e7
- T10 (S1, S5) `Problemas/`, `Desafios/`, `programas/`: delegated, done, f065220, ca0c187
- T11 (S3) README with 56 linked lessons, CI: done
- T13 (S6) 10 finals: done
- T14 (S7) 5 models per midterm: done
- T12 full build, link check, sampled runs: inline, done

## Log
- L1: "Quiero que readaptes todo el contenido de este repositorio cuyo objetivo es enseñar programación en C" + https://facundouferer.ar/cursos/c/
- L2: S1 and S2 quotes; answer to the five-point proposal began with "Sí".
- L3: S3 quote; it needs a folder for each of the 56 lessons, so the 28 missing ones are created.
- L4: baseline: 196 files with `main()`, 124 with unchecked `scanf`, 9 with `malloc` and no `free`.
- L5: S6 and S7 quotes added by the user. Previous second midterms only used first-half content, so they were archived.
- L6: exams reworked after review: at most 40 student lines, 35 min practice, 12 min short part, checked against the full lesson text.
- L7: final evidence: `scripts/check.sh` 384 programs, 0 failures (Apple clang 21); 662 local links, 0 broken; 56 lesson URLs return 200; 20/20 exam outputs match.
- L8: pending: GCC 14 on Linux (runs in CI once pushed), exam times not measured with students.
