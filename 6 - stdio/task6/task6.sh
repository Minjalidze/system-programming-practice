make clean
make

./app >> out.txt
./app 2>> err.txt
./app >> all.txt 2>&1
