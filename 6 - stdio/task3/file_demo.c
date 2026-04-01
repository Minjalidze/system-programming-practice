#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    const char *filename = "myfile.txt";
    int fd = open(filename, O_WRONLY | O_CREAT | O_TRUNC, 0644);
    
    const char *text = "Hello, system programming!\n";
    write(fd, text, 27);
    
    printf("file '%s' successfully created!\n", filename);
    close(fd);
    
    return 0;
}