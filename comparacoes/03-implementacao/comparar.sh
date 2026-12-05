N=200

echo "== Versoes =="
gcc --version | head -1
python3 --version

echo
echo "== Preparacao =="
gcc -std=c89 -pedantic -Wall ola.c -o ola
python3 -m py_compile ola.py

echo
echo "== Artefatos =="
file ola | cut -d, -f1-2
ls -l ola | awk '{print "executavel C:  " $5 " bytes"}'
file ola.py | cut -d: -f2
ls -l ola.py | awk '{print "fonte Python:  " $5 " bytes"}'
PYC=$(ls __pycache__/ola.*.pyc)
ls -l "$PYC" | awk '{print "bytecode .pyc: " $5 " bytes"}'

echo
echo "== Dependencia de runtime =="
echo "C (ldd):"
ldd ola | sed 's/(0x[0-9a-f]*)//'
echo "Python: precisa de $(command -v python3) para executar ola.py"

echo
echo "== Tempo de $N execucoes (programa trivial) =="
echo "C:"
( time (for i in $(seq $N); do ./ola > /dev/null; done) ) 2>&1 | grep real
echo "Python:"
( time (for i in $(seq $N); do python3 ola.py > /dev/null; done) ) 2>&1 | grep real