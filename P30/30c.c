/*
============================================================================
Name : 30b.c
Author : Affan (MT2025016)
Description : Write a program to create a shared memory.
                c. Detach the shared memory
Date: 16th Sep, 2025.
============================================================================
*/

#include <sys/types.h>
#include <sys/ipc.h>
#include <sys/shm.h>
#include <stdio.h>

int main(){

    key_t key = ftok(".", 'a');
    int shmid = shmget(key, 1024, IPC_CREAT | 0666);

    char *data = shmat(shmid, (void *)0, 0);
    printf("Detaching... \n");
    shmdt(data);

    return (0);
}


/*
OUTPUT
affan810@affan810VM:~/Desktop/Hands_on 2/P30$ cc 30c.c -o 30c
affan810@affan810VM:~/Desktop/Hands_on 2/P30$ ./30c
Detaching... 

'*/