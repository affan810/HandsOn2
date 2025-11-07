/*
============================================================================
Name : 30d.c
Author : Affan (MT2025016)
Description : Write a program to create a shared memory.
                d. Remove the shared memory
Date: 16th Sep, 2025.
============================================================================
*/

#include <sys/types.h>
#include <sys/ipc.h>
#include <sys/shm.h>
#include <stdio.h>

int main(){

    key_t key = ftok(".", 'a');
    int shmid = shmget(key, 1024, 0);

    if (shmctl(shmid, IPC_RMID, NULL) == -1)
    {
        printf("Delete is unsuccessful\n");
    }
    else
    {
        printf("Deleted successfully\n");
    }

    return (0);
}


/*
OUTPUT

affan810@affan810VM:~/Desktop/Hands_on 2/P30$ cc 30d.c -o 30d
affan810@affan810VM:~/Desktop/Hands_on 2/P30$ ./30d
Deleted successfully

*/