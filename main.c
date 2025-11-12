#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(void)
{
    char *N = "";
    pid_t ritorno = fork();

    printf("Inserisci il numero di processi da creare:\t");
    fgets(N, 255, stdin);

    if (ritorno == -1)
    {
        printf("Errore nel fork");
        exit(-1);
    }

    for (int i = 0; i < (int)N; i++)
    {
        if (ritorno == 0)
        {
            printf("Processo figlio n° %d, mio PID: %d, mio padre PID: %d", i, ritorno, getppid());
        }
        else
        {
            printf("Processo padre con PID %d", getpid());
        }
    }



    return 0;
}