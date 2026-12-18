///////////////////////////////////////////////////
//   
//  Function Name:  SecMaximum
//  Input        :  PNODE
//  Output       :  Integer
//  Description  :  Returns second maximum element from singly linear linked list.
//  Date         :  16/12/2026 
//  Author       :  Prajakta Tulshiram Sawant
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

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->Next = NULL;
    newn->Data = no;

    if (*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn -> Next = *Head;
        *Head = newn;
    }
}

int SecMaximum(PNODE Head)
{
    int iMax1 = 0;
    int iMax2 = 0;

    if((Head == NULL) || (Head->Next == NULL))
    {
        return -1;
    }

    if(Head->Data > Head->Next->Data)
    {
        iMax1 = Head->Data;
        iMax2 = Head->Next->Data;
    }
    else
    {
        iMax1 = Head->Next->Data;
        iMax2 = Head->Data;
    }

    Head = Head->Next->Next;

    while(Head != NULL)
    {
        if(Head->Data > iMax1)
        {
            iMax2 = iMax1;
            iMax1 = Head->Data;
        }
        else if((Head->Data > iMax2) && (Head->Data != iMax1))
        {
            iMax2 = Head->Data;
        }
        Head = Head->Next;
    }

    return iMax2;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    iRet = SecMaximum(First);
    printf("Second maximum element is : %d\n", iRet);

    return EXIT_SUCCESS;
}
