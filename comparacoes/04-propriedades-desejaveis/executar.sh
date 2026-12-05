#!/bin/bash
# Executa os experimentos do topico 4 (propriedades desejaveis): bash executar.sh
F="-std=c89 -pedantic -Wall"

echo "== Versoes =="; gcc --version | head -1; python3 --version

echo; echo "== Confiabilidade: indice fora dos limites =="
gcc $F confiabilidade.c -o confiabilidade
gcc $F -fsanitize=address -g confiabilidade.c -o confiabilidade_asan
echo "-- C (indice valido 3):";   ./confiabilidade 3
echo "-- C (indice 10, fora):";   ./confiabilidade 10; echo "codigo de saida: $?"
echo "-- C com AddressSanitizer:"; ./confiabilidade_asan 10 2>&1 | sed -n '2,3p'
echo "-- Python (indice 10, fora):"; python3 confiabilidade.py 10 2>&1 | tail -1

echo; echo "== Redigibilidade e legibilidade =="
gcc $F redigibilidade.c -o redigibilidade
echo "-- C:";      ./redigibilidade
echo "-- Python:"; python3 redigibilidade.py

echo; echo "== Eficiencia: soma de 10 milhoes de inteiros =="
gcc $F -O0 eficiencia.c -o eficiencia_o0
gcc $F -O2 eficiencia.c -o eficiencia_o2
echo "-- C -O0:"; ./eficiencia_o0
echo "-- C -O2:"; ./eficiencia_o2
echo "-- Python:"; python3 eficiencia.py

echo; echo "== Portabilidade: tamanho dos inteiros =="
gcc $F portabilidade.c -o portabilidade
echo "-- C:";      ./portabilidade
echo "-- Python:"; python3 portabilidade.py