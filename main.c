#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <stdlib.h>

int main(void) {
    int N;
    pid_t pid;
    printf("Inserisci il numero di processi da creare: ");
    scanf("%d", &N);
    if (N <= 0) {
        printf("Il numero deve essere positivo.\n");
        exit(1);
    }for (int i = 1; i <= N; i++) {
        pid = fork();
        if (pid < 0) {
            perror("Errore fork");
            exit(1);
        }if (pid == 0) {

            printf("Processo figlio %d\n", i);
            printf("PID: %d\n", getpid());
            printf("PPID: %d\n\n", getppid());
            exit(0);
        }
    }

 
    for (int i = 0; i < N; i++) {

        wait(NULL);

    }

    return 0;
}