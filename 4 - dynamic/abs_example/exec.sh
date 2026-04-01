#!/bin/bash
gcc --coverage abs_example.c -o abs_example
./abs_example >> /dev/null 2>&1
gcov abs_example.c >> /dev/null 2>&1

gcc --coverage abs_example_fix.c -o abs_example_fix
./abs_example_fix >> /dev/null 2>&1
gcov abs_example_fix.c >> /dev/null 2>&1

rm abs_example abs_example_fix >> /dev/null 2>&1
rm abs_example.gcda abs_example.gcno abs_example_fix.gcda abs_example_fix.gcno >> /dev/null 2>&1

echo "success! see abs_example.c.gcov or abs_example_fix.c.gcov."