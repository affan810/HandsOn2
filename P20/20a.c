/*
===========================================================================================================================
Name : 20a.c
Author : Affan (MT2025016)
Description : Write two programs so that both can communicate by FIFO -Use one way communication.
Date: 1st October, 2025
===========================================================================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>

// Writer Code
int main() {
    int fd;

    // Create FIFO if it doesn't exist
    mkfifo("myfifo", 0666);

    // Open FIFO for writing
    fd = open("myfifo", O_WRONLY);

    char msg[] = "Hello from writer\n";
    write(fd, msg, sizeof(msg));
    printf("Writer: message %s", msg);

    close(fd);
    return 0;
}


/*
OUTPUT
===========================================================================================================================

affan810@affan810VM:~/Desktop/Hands_on 2/P20$ ./20a
Writer: message Hello from writer

===========================================================================================================================
*/