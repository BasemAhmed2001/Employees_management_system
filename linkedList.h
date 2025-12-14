#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <stdlib.h>
#include <stdio.h>
typedef signed char         s8_t ;
typedef signed short int    s16_t;
typedef signed long int     s32_t;

typedef float               f32_t;


typedef struct tag_employee{
    s8_t name[30];
    s8_t title[20];
    s8_t age;
    int id;
    f32_t salary; 
}employee_t;
typedef employee_t node_type;

typedef struct tag_node{
    node_type * data;
    struct tag_node * next;
}node_t;

typedef struct tag_linkedList
{
    node_t * head;
    //node_t * tail;
    unsigned int size;
}linkedList_t;

typedef enum EN_LL_state_tag 
{
    LL_NODE_NOT_CREATED,
    NODE_NOT_FOUND,
    LL_OK,
    LL_EMPTY,
    LL_NOT_EMPTY,
    LL_DEL_OK
}EN_LL_state_t;




//function to creat linkedlist
linkedList_t * create_linkedlist();

//function to add node to the end of the linked-list
void LL_appendNode(linkedList_t * LL ,node_type * data);

//function to add new employee data
void LL_add_employee(linkedList_t *LL);

//function to delete the data of an employee
void LL_delete_employee(linkedList_t *LL);

//function to delete a node with a certain value 
EN_LL_state_t LL_delete_val(linkedList_t * LL, int id);

//function to modify employee data
void LL_modify_employee(linkedList_t *LL);

//function to modify node data
void LL_modify_node(linkedList_t *LL, int id);

//function to search for a value in a linkedlist
node_t * LL_search(linkedList_t * LL , int id);

//function to edit node value
void LL_editNode(linkedList_t * LL, int id);

//function to display employee data
void LL_display_employee(linkedList_t *LL);

//function to display node data
void LL_display_node(linkedList_t *LL, int id);

//function to display all employees
void LL_display_all(linkedList_t *LL);

//function to start the program
void start(void);



#endif