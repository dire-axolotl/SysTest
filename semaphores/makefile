run:compile
	./a.out

compile:shmTest.o semaphore.o
	gcc -o a.out shmTest.o semaphore.o

shmTest.o: shmTest.c
	gcc -c shmTest.c

semaphore.o: semaphore.c
	gcc -c semaphore.c
