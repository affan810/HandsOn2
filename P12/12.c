/*
===========================================================================================================================
Name : 12.c
Author : Affan (MT02026016)
Description : Write a program to create an orphan process. Use kill system call to send SIGKILL signal to
the parent process from the child process.
Date: 21st September, 2025
===========================================================================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>

int main() {

    pid_t pid = fork();

    if (pid < 0) {
        perror("fork failed");
        exit(1);
    }

    if (pid == 0) { //Child process enters
        printf("Child process (PID: %d), killing parent (PID: %d)\n", getpid(), getppid());
        kill(getppid(), SIGKILL); 
        sleep(2);  // Sleep to become an orphan
        printf("Child process (PID: %d) is now orphan, adopted by init (PID: %d)\n", getpid(), getppid());
    } else {  // Parent process enters
        sleep(10);  // Give some time before parent terminates (if not killed)
    }

    return 0;
}



/*
OUTPUT
===========================================================================================================================
affan810@affan810VM:~/Desktop/Hands_on 2/P12$ cc 12.c
affan810@affan810VM:~/Desktop/Hands_on 2/P12$ ./a.out
Child process (PID: 15911), killing parent (PID: 15910)
Killed
affan810@affan810VM:~/Desktop/Hands_on 2/P12$ Child process (PID: 15911) is now orphan, adopted by init (PID: 2020)

===========================================================================================================================
*/