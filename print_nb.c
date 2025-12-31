# include <limits.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>


int main(void)
{
    int i;
    int nb;
        
    i = 0;
    nb = 500;
    while (i < nb)
    {
        printf("%d ",i);
        i++;
    }
}
