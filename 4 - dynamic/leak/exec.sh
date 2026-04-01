#!/bin/bash
rm valgrind_output.txt >> /dev/null 2>&1
rm valgrind_output_fix.txt >> /dev/null 2>&1

gcc leak.c -o leak
valgrind ./leak >> valgrind_output.txt 2>&1

gcc leak_fix.c -o leak_fix
valgrind ./leak_fix >> valgrind_output_fix.txt 2>&1

rm ./leak && rm ./leak_fix

echo "success! try: cat valgrind_output.txt or cat valgrind_output_fix.txt."