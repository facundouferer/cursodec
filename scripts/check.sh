#!/usr/bin/env bash
# Compila los ejemplos con las reglas del curso: C23 y cero advertencias.
#
# Uso: scripts/check.sh [carpeta...]      (por defecto: Temas)
#      CC=gcc-14 scripts/check.sh Temas
#
# Convención: una carpeta que contiene algún .h es un único programa de varios
# archivos; en las demás, cada .c es un programa independiente.
set -u

CC="${CC:-cc}"
STD="${STD:-c23}"
FLAGS=(-std="$STD" -Wall -Wextra -Wpedantic -Werror)
[ "$#" -gt 0 ] || set -- Temas

out="$(mktemp -d)"
trap 'rm -rf "$out"' EXIT
total=0
failed=0

build() {
  local label="$1"
  shift
  total=$((total + 1))
  if ! "$CC" "${FLAGS[@]}" "$@" -o "$out/program" -pthread -lm 2>"$out/log"; then
    failed=$((failed + 1))
    echo "FALLA: $label"
    cat "$out/log"
  fi
}

while IFS= read -r dir; do
  sources=("$dir"/*.c)
  [ -e "${sources[0]}" ] || continue
  headers=("$dir"/*.h)
  if [ -e "${headers[0]}" ]; then
    build "$dir" "${sources[@]}"
  else
    for source in "${sources[@]}"; do
      build "$source" "$source"
    done
  fi
done < <(find "$@" -type d -not -path '*/output*' -not -name '*.dSYM' | sort)

echo "Programas: $total, con problemas: $failed"
[ "$failed" -eq 0 ]
