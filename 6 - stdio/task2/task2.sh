# 1
echo "Hello, stdout!"
# Вывод: Hello, stdout!

# 2
ls 1>&2
# Вывод: список файлов (но в stderr)

# 3.
ls /proc 1>output.txt 2>error.txt
ls /foo 1>output.txt 2>error.txt

# 4.
cat output.txt
cat error.txt