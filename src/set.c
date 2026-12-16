#include <stdio.h>
#include <stdlib.h>
#include "set.h"

/* Set management functions */

set *create_set(void)
{
    set *set_p = malloc(sizeof(set));

    if(set_p == NULL)
    {
        return NULL;
    }

    set_p->first = NULL;
    set_p->size = 0;

    return set_p;
}

void delete_set(set *A)
{
    if(A != NULL)
    {
        element *p;
        element *q;
    
        p = A->first;

        while(p != NULL)
        {
            q = p->next;
            free(p);
            p = q;
        }
        free(A);
    }
}