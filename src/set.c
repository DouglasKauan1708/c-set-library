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

int insert_element(set *A, int value)
{
    if(A != NULL && is_duplicated(A, value) == 0)
    {
        element *e_p = malloc(sizeof(element));

        if(e_p == NULL)
        {
            return 0;
        }

        e_p->value = value;
        e_p->next = NULL;

        e_p->next = A->first;
        A->first = e_p;
        A->size++;

        return 1;
    }
    return 0;
}