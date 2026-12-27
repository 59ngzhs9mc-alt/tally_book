#include "Date_list.h"

MonthNode *month_new(int year, int month)
{
    MonthNode *new = (MonthNode *)malloc(sizeof(MonthNode));
    if (new == NULL)
    {
        perror("malloc fail!");
        exit(1);
    }

    new->year = year;
    new->month = month;
    new->next = NULL;

    return new;
}

void month_print(Ledger *pointer)
{
    if (pointer->head == NULL)
    {
        printf("NULL");
    }

    MonthNode *cur = pointer->head;

    while (cur != NULL)
    {
        printf("%d-%d\n", cur->year, cur->month);
        cur = cur->next;
    }
}

void month_push_back(Ledger *pointer, int year, int month)
{
    MonthNode *new_node = month_new(year, month);

    if (pointer->head == NULL)
    {
        pointer->head = new_node;
        pointer->tail = new_node;
    }
    else
    {
        pointer->tail->next = new_node;
        pointer->tail = new_node;
    }
}

void month_destroy(Ledger *pointer)
{
    if (pointer->head != NULL)
    {
        while (pointer->head)
        {
            MonthNode *temp = pointer->head->next;
            free(pointer->head);
            pointer->head = temp;
        }
    }

    pointer->head = NULL;
    pointer->tail = NULL;
}