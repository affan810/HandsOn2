/*
============================================================================
Name : 30b.c
Author : Affan (MT2025016)
Description : Write a program to create a shared memory.
                b. Attach with O_RDONLY and check whether you are able to overwrite.
Date: 16th Sep, 2025.
============================================================================
*/

#include <sys/types.h>
#include <sys/ipc.h>
#include <sys/shm.h>
#include <stdio.h>
#include <stdlib.h>

int main() {

    key_t key = ftok(".", 'a');
    if (key == -1) {
        perror("ftok");
        return 1;
    }

    int shmid = shmget(key, 1024, IPC_CREAT | 0666);
    if (shmid == -1) {
        perror("shmget");
        return 1;
    }

    char *data = shmat(shmid, NULL, 0);
    if (data == (char *)(-1)) {
        perror("shmat");
        return 1;
    }

    printf("Enter the text to be put in the shared memory: ");
    scanf("%[^\n]s", data);

    printf("Written successful: %s\n", data);
    shmdt(data);

    return 0;
}

/*
OUTPUT
affan810@affan810VM:~/Desktop/Hands_on 2/P30$ cc 30b.c -o 30b
affan810@affan810VM:~/Desktop/Hands_on 2/P30$ ./30b
Enter the text to be put in the shared memory: 
Written successful: Hi My name is Affan 
affan810@affan810VM:~/Desktop/Hands_on 2/P30$ ./30b
Enter the text to be put in the shared memory: I have changed my name from Affan to Aff
Written successful: I have changed my name from Affan to Aff

*/