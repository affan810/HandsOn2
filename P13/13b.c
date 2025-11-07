/*
============================================================================
Name : 13b.c
Author : Affan (MT2025016)
Description : Two programs: first program is waiting to catch SIGSTOP signal, the second program
              will send the signal (using kill system call). Find out whether the first program is able to catch
              the signal or not. (Second).
Date: 22nd September, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <signal.h>

int main() {

    int pid;
    printf("Enter pid of process to stop: \n");
    scanf("%d", &pid);

    printf("Sending SIGSTOP signal to process: %d\n", pid);
    kill(pid, SIGSTOP);

    printf("SIGSTOP signal sent\n");
    printf("Exiting current process (sender)\n");
    return (0);
}


/*
OUTPUT
===========================================================================================================================
affan810@affan810VM:~/Desktop/Hands_on 2/P13$ cc 13a.c -o 13a
affan810@affan810VM:~/Desktop/Hands_on 2/P13$ cc 13b.c -o 13b
affan810@affan810VM:~/Desktop/Hands_on 2/P13$ ./13a
The PID of process: 7377

[1]+  Stopped                 ./13a


In another terminal 

affan810@affan810VM:~/Desktop/Hands_on 2/P13$ ./13b
Enter pid of process to stop: 
7377
Sending SIGSTOP signal to process: 7377
SIGSTOP signal sent
Exiting current process (sender)

===========================================================================================================================
*/