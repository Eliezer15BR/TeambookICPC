#!/bin/bash
program="$1"
if [[ -z "$1" ]]; then
echo "Tremendo bot tienes que agregar un archivo"
exit 1
fi
ext="${program##*.}"
if [ $ext == "cpp" ]; then
echo "Script en c++"
g++ $1 -o r && ./r < in.txt > out.txt
elif [ $ext == "py" ]; then
echo "Script en python"
python3 $1 < in.txt > out.txt
else
echo "Que haces jefe no usamos esos lenguajes"
exit 1
fi
echo "Programa ejecutado maestro"