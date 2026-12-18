///////////////////////////////////////////////////
//   
//  Function Name:  DisplayProduct
//  Input        :  PNODE
//  Output       :  Void
//  Description  :  Displays product of all digits of all elements from singly linear linked list (excluding 0).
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

void DisplayProduct(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iMult = 1;

    printf("Product of digits of each element is : ");

    while(Head != NULL)
    {
        iNo = Head->Data;
        if(iNo < 0)
        {
            iNo = -iNo;
        }

        iMult = 1;
        while(iNo != 0)
        {
            iDigit = iNo % 10;
            if(iDigit != 0)
            {
                iMult = iMult * iDigit;
            }
            iNo = iNo / 10;
        }

        printf("%d\t", iMult);
        Head = Head->Next;
    }
    printf("\n");
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 41);
    InsertFirst(&First, 32);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    DisplayProduct(First);

    return EXIT_SUCCESS;
}
