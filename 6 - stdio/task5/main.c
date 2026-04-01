#include "filelib.h"
#include <stdio.h>

int main() {
    save_message("log.txt", "Start!\n");
    save_message("log.txt", "Susses\n");
    return 0;
}