#include <stdio.h>
#include <stdlib.h>
#include <sys/shm.h>
#include <sys/ipc.h>
#include <sys/types.h>
#include "semaphore.h"

union semun{
    int val;
    struct semid_ds *buf;
    unsigned short * array;
    struct seminfo *__buf;
};

struct sembuf{
    short sem_op;
    short sem_num;
    short sem_flag;
}

int main(){
}




