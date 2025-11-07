/*
===========================================================================================================================
Name : 7.c
Author : Affan (MT2025016)
Description : Write a simple program to print the created thread ids.
Date: 20th Sept, 2025.
===========================================================================================================================
*/


#include <pthread.h>
#include <stdio.h>

void show_thread(void)
{
    printf("This is a thread: %ld\n", pthread_self());
}

int main()
{
    pthread_t th1, th2, th3;

    pthread_create(&th1, NULL, (void *)show_thread, NULL);
    pthread_create(&th2, NULL, (void *)show_thread, NULL);
    pthread_create(&th3, NULL, (void *)show_thread, NULL);
    pthread_join(th1, NULL);
    pthread_join(th2, NULL);
    pthread_join(th3, NULL);
    return 0;
}



/*
OUTPUT
===========================================================================================================================
affan810@affan810VM:~/Desktop/Hands_on 2/P07$ cc 7.c -lpthread
affan810@affan810VM:~/Desktop/Hands_on 2/P07$ ls
7.c  a.out
affan810@affan810VM:~/Desktop/Hands_on 2/P07$ ./a.out
This is a thread: 123167068649152
This is a thread: 123167060256448
This is a thread: 123167051863744
===========================================================================================================================
*/