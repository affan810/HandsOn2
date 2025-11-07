/*
===========================================================================================================================
Name : 8a.c
Author : Affan (MT2025016)
Description : Write a separate program using signal system call to catch the following signals.
            a. SIGSEGV
Date: 20th September, 2025
===========================================================================================================================
*/

#include <stdio.h>
#include <signal.h>
#include <stdlib.h>

void segmentation_fault(int sig) {
    printf("Segmentation Fault\n");
    exit(1);
}

int main() {

    signal(SIGSEGV, segmentation_fault);

    int *p = NULL;
    *p = 10;

    return 0;
}


/*
OUTPUT
===========================================================================================================================
affan810@affan810VM:~/Desktop/Hands_on 2/P08$ cc 8a.c -o 8a
affan810@affan810VM:~/Desktop/Hands_on 2/P08$ ./8a
Segmentation Fault
===========================================================================================================================
*/


