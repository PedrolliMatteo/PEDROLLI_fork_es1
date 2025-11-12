#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void)
{
    //char *N = "";
    int numero = 0;
    pid_t ritorno = fork();

    printf("Inserisci il numero di processi da creare:\t");
    scanf("%d", numero);
    fflush(stdin);
    //fgets(N, 255, stdin);

    if (ritorno == -1)
    {
        printf("Errore nel fork");
        exit(-1);
    }

    for (int i = 0; i < numero; i++)
    {
        if (ritorno == 0)
        {
            printf("Processo figlio n° %d, mio PID: %d, mio padre PID: %d", i, ritorno, getppid());
        }
        else
        {
            printf("Processo padre con PID %d", getpid());
            wait(10);
            break;
        }
    }

    return 0;
}