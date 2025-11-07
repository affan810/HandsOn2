/*
===========================================================================================================================
Name : 3.c
Author : Affan (MT2025016)
Description : Write a program to set (any one) system resource limit. Use setrlimit system call.
Date: 20th Sept, 2025.
===========================================================================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <sys/time.h>
#include <sys/resource.h>

int main() {
    
    struct rlimit rl;

    rl.rlim_cur = 1; // Soft limit
    rl.rlim_max = 2; // Hard limit

    setrlimit(RLIMIT_CPU, &rl);

    printf("CPU time limit set to 1 second.\n");
    while (1);
    return EXIT_SUCCESS;
}


/*
OUTPUT
===========================================================================================================================
affan810@affan810VM:~/Desktop/Hands_on 2/P03$ cc 3.c
affan810@affan810VM:~/Desktop/Hands_on 2/P03$ ls
3.c  a.out
affan810@affan810VM:~/Desktop/Hands_on 2/P03$ ./a.out
CPU time limit set to 1 second.
CPU time limit exceeded (core dumped)
===========================================================================================================================
*/
