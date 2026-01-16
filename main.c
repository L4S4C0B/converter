#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define N 30

int main()
{
    srand(time(NULL));

    int v[N], i, somma_pari = 0, somma_dispari = 0, pari = 0, dispari = 0;

    for (i=0; i<30; i++)
        {
            v[i] = (rand() % 50) + 1;
            if (v[i] % 2 == 0)
                {
                    somma_pari+= v[i];
                    pari++;
                    }
                    else if (v[i] % 2 != 0)
                        {
                            somma_dispari+= v[i];
                            dispari++;
                            }
                            }

       printf ("\nla somma dei %d numeri pari e' uguale a %d, mentre quella dei %d dispari e' %d\n", pari, somma_pari, dispari, somma_dispari);

    return 0;
}
