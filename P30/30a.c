/*
============================================================================
Name : 30a.c
Author : Affan (MT2025016)
Description : Write a program to create a shared memory.
                a. Write some data to the shared memory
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
    printf("Enter the text to put in the shared memory: ");
    scanf("%[^\n]s", data);

    printf("Written successful\n");
    return(0);
}


/*
OUTPUT 

affan810@affan810VM:~/Desktop/Hands_on 2/P30$ cc 30a.c -o 30a
affan810@affan810VM:~/Desktop/Hands_on 2/P30$ ./30a
Enter text to put in shared memory: Hi My Name is Affan
Write successful

*/