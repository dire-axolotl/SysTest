#include <stdio.h>
#include <stdlib.h>
#include <sys/shm.h>
#include <sys/ipc.h>
#include <sys/types.h>
#include "semaphore.h"

int main(){
    int *data;
    int shmid;
    shmid = shmget(INTEGER_KEY_GOES_HERE, sizeof(int), IPC_CREAT | 0640);
    printf("shmid: %d\n", shmid);
    data = shmat(shmid, 0, 0); //attach
    printf("data: %p\n", data);
    printf("*data: %d\n", *data);
    *data = * data + 10; //work with the segment as a normal pointer
    printf("*data: %d\n", *data);
    shmdt(data); //detach
}
