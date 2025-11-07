/*
===========================================================================================================================
Name : 8c.c
Author : Affan (MT2025016)
Description : Write a separate program using signal system call to catch the following signals.
            f. SIGVTALRM (use setitimer system call)
Date: 20th September, 2025
===========================================================================================================================
*/

#include <stdio.h>
#include <signal.h>
#include <sys/time.h>
#include <unistd.h>

void handle_sigalrm(int sig) {
    printf("Caught SIGALRM\n");
}

int main() {

    struct itimerval timer;
    signal(SIGALRM, handle_sigalrm);

    // Set timer for 3 seconds, no repeating
    timer.it_value.tv_sec = 3;
    timer.it_value.tv_usec = 0;
    timer.it_interval.tv_sec = 0;
    timer.it_interval.tv_usec = 0;

    setitimer(ITIMER_REAL, &timer, NULL);

    printf("Waiting for the alarm...\n");
    pause();

    return 0;
}



/*
OUTPUT
===========================================================================================================================
-Files/P8$ cc 8f.c -o 8f
affan810@affan810VM:~/Desktop/Hands_on 2/P08$ ./8f
Waiting for the alarm...
Caught SIGALRM
===========================================================================================================================
*/


