#include <stdio.h>
#include <unistd.h>
#include <semaphore.h>
#include <pthread.h>

sem_t chopstick[5];

void *phil(void *arg)
{
    int n = *(int *)arg;

    sem_wait(&chopstick[n]);
    sem_wait(&chopstick[(n + 1) % 5]);

    printf("Philosopher %d is eating\n", n);

    sleep(1);

    sem_post(&chopstick[n]);
    sem_post(&chopstick[(n + 1) % 5]);

    printf("Philosopher %d finished eating\n", n);

    return NULL;
}

int main()
{
    pthread_t p[5];
    int id[5];

    for(int i = 0; i < 5; i++)
        sem_init(&chopstick[i], 0, 1);

    for(int i = 0; i < 5; i++)
    {
        id[i] = i;
        pthread_create(&p[i], NULL, phil, &id[i]);
    }

    for(int i = 0; i < 5; i++)
        pthread_join(p[i], NULL);

    for(int i = 0; i < 5; i++)
        sem_destroy(&chopstick[i]);

    return 0;
}