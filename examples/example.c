#include <stdio.h>
#include <stdlib.h>
#include "set.h"

int main(void)
{
    set *A = create_set();
    set *B = create_set();
    set *aux = NULL;
    int value;

    if(A == NULL || B == NULL)
    {
        delete_set(A);
        delete_set(B);
        return 1;
    }

    printf("Insert the elements to create set A (enter -9999 to end the loop): \n");
    while(scanf("%d", &value) == 1 && value != -9999)
    {
        insert_element(A, value);
    }
    printf("\n");

    printf("===================================================\n");

    printf("Insert the elements to create set B (enter -9999 to end the loop): \n");
    while(scanf("%d", &value) == 1 && value != -9999)
    {
        insert_element(B, value);
    }
    printf("\n");

    printf("===================================================\n");

    printf("Choose an element to be inserted into set B: \n");
    printf("Original set B:\n");
    print_set(B);
    if(scanf("%d", &value) == 1)
    {
        printf("Set B with the element %d inserted. \n", value);
        insert_element(B, value);
        print_set(B);
    }
    printf("\n");

    printf("===================================================\n");

    printf("Choose an element to be removed from set A: \n");
    printf("Original set A:\n");
    print_set(A);
    if(scanf("%d", &value) == 1)
    {
        printf("Set A with the element %d removed. \n", value);
        remove_element(A, value);
        print_set(A);
    }
    printf("\n");

    printf("===================================================\n");

    printf("Original set A:\n");
    print_set(A);
    printf("Original set B:\n");
    print_set(B);
    printf("Set resulting from the union of sets A and B: ");
    aux = set_union(A, B);
    print_set(aux);
    delete_set(aux);
    printf("\n");

    printf("===================================================\n");

    printf("Original set A:\n");
    print_set(A);
    printf("Original set B:\n");
    print_set(B);
    printf("Set resulting from the intersection of sets A and B: ");
    aux = set_intersection(A, B);
    print_set(aux);
    delete_set(aux);
    printf("\n");

    printf("===================================================\n");

    printf("Original set A:\n");
    print_set(A);
    printf("Original set B:\n");
    print_set(B);
    printf("Set resulting from the difference of sets A and B: ");
    aux = set_difference(A, B);
    print_set(aux);
    delete_set(aux);
    printf("\n");

    printf("===================================================\n");

    printf("Original set A:\n");
    print_set(A);
    printf("Original set B:\n");
    print_set(B);
    printf("Set resulting from the symmetric difference of sets A and B: ");
    aux = set_symmetric_difference(A, B);
    print_set(aux);
    delete_set(aux);
    printf("\n");

    printf("===================================================\n");

    printf("Are sets A and B equal?\n");
    printf("If 1, then yes; otherwise, if 0, then no; otherwise, a pointer was not initialized: %d\n", is_equal(A, B));
    printf("\n");

    printf("===================================================\n");

    printf("Is set A empty?\n");
    printf("If 1, then yes; otherwise, if 0, then no; otherwise, a pointer was not initialized: %d\n", is_empty(A));

    delete_set(A);
    delete_set(B);

    return 0;
}
