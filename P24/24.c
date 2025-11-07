/*
===========================================================================================================================
Name : 24.c
Author : Affan (MT2025016)
Description : Write a program to create a message queue and print the key and message queue id.
Date: 1st October, 2025
===========================================================================================================================
*/


#include <stdio.h>
#include <sys/ipc.h>
#include <sys/msg.h>

int main() {
    key_t key = ftok("24.txt", 65);
    int msgid = msgget(key, 0666 | IPC_CREAT);
    
    printf("Key: %d\n", key);
    printf("Message Queue ID: %d\n", msgid);
    
    return 0;
}


/*
OUTPUT
===========================================================================================================================

affan810@affan810VM:~/Desktop/Hands_on 2/P24$ touch 24.txt
affan810@affan810VM:~/Desktop/Hands_on 2/P24$ ./a.out
Key: 1090915135
Message Queue ID: 1

===========================================================================================================================
*/

