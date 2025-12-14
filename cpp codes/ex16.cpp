#include <stdio.h>
#include <stdlib.h>

struct gll
{
    int tag;
    union
    {
        char data;
        struct gll *down;
    } info;
    struct gll *next;
};

typedef struct gll *GLL;

GLL createDataNode(char ch)
{
    GLL temp = (GLL)malloc(sizeof(struct gll));
    temp->tag = 0;
    temp->info.data = ch;
    temp->next = NULL;
    return temp;
}

GLL createSublistNode(GLL sublist)
{
    GLL temp = (GLL)malloc(sizeof(struct gll));
    temp->tag = 1;
    temp->info.down = sublist;
    temp->next = NULL;
    return temp;
}

void display(GLL head)
{
    if (head == NULL)
        return;

    GLL temp = head;

    printf("(");
    while (temp != NULL)
    {
        if (temp->tag == 0)
        {
            printf("%c", temp->info.data);
        }
        else
        {
            display(temp->info.down);
        }
        temp = temp->next;
        if (temp != NULL)
            printf(",");
    }
    printf(")");
}

int main()
{
    GLL A = createDataNode('A');
    GLL B = createDataNode('B');
    GLL C = createDataNode('C');
    GLL D = createDataNode('D');

    B->next = C;
    GLL sublist = createSublistNode(B);

    A->next = sublist;
    sublist->next = D;

    printf("Generalized Linked List:\n");
    display(A);

    return 0;
}
