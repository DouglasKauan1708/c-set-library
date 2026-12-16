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

void print_set(set *A)
{
    if(A != NULL)
    {
        element *p = A->first;
    
        printf("{");

        while(p != NULL)
        {
            printf("%d", p->value);

            if(p->next != NULL)
            {
                printf(" ");
            }  

            p = p->next;
        }

        printf("}\n");
    }   

    else
    {
        printf("ERROR: POINTER NOT INITIALIZED\n");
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

        if(A->first == NULL)
        {
            A->first = e_p;
        }

        else
        {
            element *p = A->first;

            while(p->next != NULL)
            {
                p = p->next;
            }

            p->next = e_p;
        }

        A->size++;

        return 1;
    }
    
    return 0;
}

int remove_element(set *A, int value)
{
    if(A != NULL)
    {
        element *q = NULL;
        element *p = A->first;

        if(p == NULL)
        {
            return 0;
        }
        
        while(p != NULL)
        {
            
            if(p->value == value)
            {
                
                if(q == NULL)
                {
                    A->first = p->next;
                }

                else
                {
                    q->next = p->next;
                }

                free(p);
                A->size--;

                return 1;
            }

            q = p;
            p = p->next;
        }
    }

    return 0;
}

int cardinality(set *A)
{
    if(A == NULL)
    {
        return -1;
    }
    return A->size;
}


/* Set operations functions */

set *set_union(set *A, set *B)
{
    if(A != NULL && B != NULL)
    {
        set *C = clone_set(A);

        if(C == NULL)
        {
            return NULL;
        }

        element *p_b = B->first;

        while(p_b != NULL)
        {
            insert_element(C, p_b->value);
            p_b = p_b->next;
        }

        return C;
    }

    return NULL;
}

set *set_intersection(set *A, set *B)
{
    if(A != NULL && B != NULL)
    {
        set *C = create_set();

        if(C == NULL)
        {
            return NULL;
        }

        element *p_a = A->first;
        element *p_b = NULL;

        while(p_a != NULL)
        {
            p_b = B->first;
            while (p_b != NULL)
            {
                if(p_a->value == p_b->value)
                {
                    insert_element(C, p_b->value);
                }

                p_b = p_b->next;
            }
            
            p_a = p_a->next;
        }

        return C;
    }

    return NULL;
}

set *set_difference(set *A, set *B)
{
    if(A != NULL && B != NULL)
    {
        set *C = clone_set(A);

        if(C == NULL)
        {
            return NULL;
        }

        element *p_b = B->first;

        while (p_b != NULL)
        {
            remove_element(C, p_b->value);
            p_b = p_b->next;
        }

        return C;
    }

    return NULL;
}

set *set_symmetric_difference(set *A, set *B)
{
    if(A != NULL && B != NULL)
    {
        set *C = set_union(A, B);
        set *D = set_intersection(A, B);

        if(C != NULL && D != NULL)
        {
            element *p_d = D->first;
            while(p_d != NULL)
            {
                remove_element(C, p_d->value);
                p_d = p_d->next;
            }

            delete_set(D);
            return C;
        }

        delete_set(C);
        delete_set(D);
        return NULL;
    }
    
    return NULL;
}


/* Set verifications functions */

int is_equal(set *A, set *B)
{
    if(A != NULL && B != NULL)
    {
        set *C = clone_set(A);
        set *D = clone_set(B);

        if(C != NULL && D != NULL)
        {
            sort_elements(C);
            sort_elements(D);

            if(C->size != D->size)
            {
                delete_set(C);
                delete_set(D);
                return 0;
            }

            else
            {
                element *p_c = C->first;
                element *p_d = D->first;

                while(p_c != NULL)
                {
                    if(p_c->value != p_d->value)
                    {
                        delete_set(C);
                        delete_set(D);
                        return 0;
                    }
                    p_c = p_c->next;
                    p_d = p_d->next;
                }
            }

            delete_set(C);
            delete_set(D);
            return 1;

        }

        delete_set(C);
        delete_set(D);
        return -1;
    }

    return -1;
}

int is_empty(set *A)
{
    if(A == NULL)
    {
        return -1;
    }

    else if(A->first == NULL)
    {
        return 1;
    }

    else
    {
        return 0;
    }

}

int is_duplicated(set *A, int value)
{
    if(A != NULL)
    {
        element *p = A->first;

        while(p != NULL)
        {
            if(p->value == value)
            {
                return 1;
            }
            p = p->next;
        }

        return 0;
    }

    return -1; 
}


/* Auxiliary functions */

void sort_elements(set *A)
{
    if(A != NULL)
    {
        element *p = NULL;
        element *q = NULL;
        int aux;

        for(int i = 0; i < (A->size) - 1; i++)
        {
            p = A->first;
            for(int j = 0; j < (A->size) - i - 1; j++)
            {
                q = p->next;

                if(q != NULL && p->value > q->value)
                {
                    aux = p->value;
                    p->value = q->value;
                    q->value = aux;
                }

                p = p->next;
            }
        }
    }
}

set *clone_set(set *A)
{
    if(A != NULL)
    {
        set *B = create_set();
        element *p = A->first;

        if(B == NULL)
        {
            return NULL;
        }

        while(p != NULL)
        {
            if(insert_element(B, p->value) == 0)
            {
                delete_set(B);
                return NULL;
            }

            p = p->next;
        }

        return B;
    }

    return NULL;
}