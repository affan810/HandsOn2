/*
===========================================================================================================================
Name : 8d.c
Author : Affan (MT2025016)
Description : Write a separate program using signal system call to catch the following signals.
            d. SIGALRM (use alarm system call)
Date: 20th September, 2025
===========================================================================================================================
*/

#include <stdio.h>
#include <signal.h>
#include <unistd.h>

void sigALRM(int sig) {
    printf("Caught SIGALRM\n");
}

int main() {

    signal(SIGALRM, sigALRM);
    
    alarm(3); 

    printf("Waiting for the alarm...\n");
    pause();

    return 0;
}

/*
OUTPUT
===========================================================================================================================
affan810@affan810VM:~/Desktop/Hands_on 2/P08$ cc 8d.c -o 8d
affan810@affan810VM:~/Desktop/Hands_on 2/P08$ ./8d
Waiting for the alarm...
Caught SIGALRM
===========================================================================================================================
*/


