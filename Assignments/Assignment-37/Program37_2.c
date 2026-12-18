///////////////////////////////////////////////////
//   
//  Function Name:  DisplayPrime
//  Input        :  PNODE
//  Output       :  Void
//  Description  :  Displays all elements which are prime from singly linear linked list.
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

void DisplayPrime(PNODE Head)
{
    int iCnt = 0;
    int iNo = 0;
    BOOL bFlag = TRUE;

    printf("Prime numbers from linked list are : ");

    while(Head != NULL)
    {
        iNo = Head->Data;
        bFlag = TRUE;

        if(iNo <= 1)
        {
            bFlag = FALSE;
        }
        else
        {
            for(iCnt = 2; iCnt <= (iNo / 2); iCnt++)
            {
                if((iNo % iCnt) == 0)
                {
                    bFlag = FALSE;
                    break;
                }
            }
        }

        if(bFlag == TRUE)
        {
            printf("%d\t", iNo);
        }

        Head = Head->Next;
    }
    printf("\n");
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 22);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    DisplayPrime(First);

    return EXIT_SUCCESS;
}
