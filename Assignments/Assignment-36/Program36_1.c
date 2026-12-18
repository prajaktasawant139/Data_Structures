///////////////////////////////////////////////////
//
//  Function Name   :          SearchFirstOcc
//  Input                       :           PNODE, Integer
//  Output                   :           Integer
//  Description          :           Search first occurrence of particular element from singly linear linked list and return position at which element is found.
//  Date                        :            15/12/2026 
//  Author                    :             Prajakta Tulshiram Sawant
//
///////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE  Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> Next = NULL;
    newn -> Data = no;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn -> Next = *Head;
        *Head = newn;
    }
}

int  SearchFirstOcc(PNODE Head, int no)
{
    int iPos = 1;

    while(Head != NULL)
    {
        if(Head -> Data == no)
        {
            return iPos;
        }
        iPos++;
        Head = Head -> Next;
    }
    return -1;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 70);
    InsertFirst(&First, 30);
    InsertFirst(&First, 50);
    InsertFirst(&First, 40);
    InsertFirst(&First, 30);
    InsertFirst(&First, 20);
    InsertFirst(&First, 10);


    iRet = SearchFirstOcc(First,30);
    printf("First occurrence of element is at position : %d\n", iRet);
    
    return EXIT_SUCCESS;
}