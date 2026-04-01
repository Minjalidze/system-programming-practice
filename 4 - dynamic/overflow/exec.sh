#!/bin/bash
rm valgrind_output.txt >> /dev/null 2>&1
rm valgrind_output_fix.txt >> /dev/null 2>&1

gcc overflow.c -o overflow
valgrind ./overflow >> valgrind_output.txt 2>&1

gcc overflow_fix.c -o overflow_fix
valgrind ./overflow_fix >> valgrind_output_fix.txt 2>&1

rm ./overflow && rm ./overflow_fix

echo "success! try: cat valgrind_output.txt or cat valgrind_output_fix.txt."
