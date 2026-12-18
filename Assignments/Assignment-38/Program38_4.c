///////////////////////////////////////////////////
//   
//  Function Name:  DisplaySmall
//  Input        :  PNODE
//  Output       :  Void
//  Description  :  Displays smallest digits of all elements from singly linear linked list.
//  Date         :  17/12/2026 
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

void DisplaySmall(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iMin = 9;

    printf("Smallest digit of each element is : ");

    while(Head != NULL)
    {
        iNo = Head->Data;
        if(iNo < 0)
        {
            iNo = -iNo;
        }

        if(iNo == 0)
        {
            iMin = 0;
        }
        else
        {
            iMin = 9;
            while(iNo != 0)
            {
                iDigit = iNo % 10;
                if(iDigit < iMin)
                {
                    iMin = iDigit;
                }
                iNo = iNo / 10;
            }
        }

        printf("%d\t", iMin);
        Head = Head->Next;
    }
    printf("\n");
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 415);
    InsertFirst(&First, 532);
    InsertFirst(&First, 250);
    InsertFirst(&First, 11);

    DisplaySmall(First);

    return EXIT_SUCCESS;
}
