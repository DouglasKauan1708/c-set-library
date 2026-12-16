#ifndef SET_H
#define SET_H

/* Data structures */

typedef struct element
{
    int value;
    struct element *next;
} element;

typedef struct set
{
    struct element *first;
    int size;
} set;


/* Set management functions */

set *create_set(void);

void delete_set(set *A);

void print_set(set *A);

int insert_element(set *A, int value);

int remove_element(set *A, int value);

int cardinality(set *A);


/* Set operations functions */

set *set_union(set *A, set *B);
set *set_intersection(set *A, set *B);
set *set_difference(set *A, set *B);
set *set_symmetric_difference(set *A, set *B);


/* Set verifications functions */

int is_equal(struct set *A, struct set *B);
int is_empty(struct set *A);
int is_duplicated(struct set *A, int value);


/* Auxiliary functions */

void sort_elements(struct set *A);
set *clone_set(struct set *A);

#endif