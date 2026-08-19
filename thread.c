#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

void *threadFunction(void *arg)
{
    int threadNumber = *(int *)arg;

    printf("Thread %d is running\n", threadNumber);

    sleep(2);

    printf("Thread %d completed\n", threadNumber);

    return NULL;
}

int main()
{
    pthread_t thread1, thread2;

    int num1 = 1;
    int num2 = 2;

    pthread_create(&thread1, NULL, threadFunction, &num1);
    pthread_create(&thread2, NULL, threadFunction, &num2);

    pthread_join(thread1, NULL);
    pthread_join(thread2, NULL);

    printf("All threads completed\n");

    return 0;
}