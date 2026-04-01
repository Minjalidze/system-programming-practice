#!/bin/bash
rm valgrind_output.txt
gcc hello.c -o hello
valgrind ./hello >> valgrind_output.txt 2>&1
rm ./hello

echo "success! try: cat valgrind_output.txt."
