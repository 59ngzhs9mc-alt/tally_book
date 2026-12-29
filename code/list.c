#include "list.h"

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
    new->head = NULL;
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
            transaction_destroy(pointer->head);
            MonthNode *temp = pointer->head->next;
            free(pointer->head);
            pointer->head = temp;
        }
    }

    pointer->head = NULL;
    pointer->tail = NULL;
}

Transaction *tra_new(Date date, int category, int amount)
{
    Transaction *tra_new = (Transaction *)malloc(sizeof(Transaction));
    if (tra_new == NULL)
        exit(1);

    tra_new->date = date;
    tra_new->category = category;
    tra_new->amount = amount;
    tra_new->next = NULL;

    return tra_new;
}

void transaction_push_back(MonthNode *month_list, Transaction *new_tra)
{
    if (month_list->head == NULL)
    {
        month_list->head = new_tra;
    }
    else
    {
        Transaction *temp = month_list->head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = new_tra;
    }
}

void transaction_print(Transaction *head)
{
    if (head == NULL)
    {
        exit(1);
    }
    else
    {
        Transaction *cur = head;
        while (cur)
        {
            printf("%d-%d-%d\n", cur->date.year, cur->date.month, cur->date.day);
            printf("%d\n", cur->category);
            printf("%d\n", cur->amount);
            cur = cur->next;
        }
    }
}

Transaction *transaction_find(MonthNode *month_list, Date *date, int amount)
{
    Transaction *temp = month_list->head;
    while (temp != NULL)
    {
        if (((temp->date.day) == date->day) && ((temp->amount) == amount))
        {
            return temp;
        }
        temp = temp->next;
    }
    return NULL;
}

void transaction_pop_back(MonthNode *month_list)
{
    Transaction *temp = month_list->head;
    if (temp == NULL)
    {
        exit(1);
    }
    else
    {
        // 是否为单节点
        if (temp->next == NULL)
        {
            free(month_list->head);
            month_list->head = NULL;
        }
        else
        {
            Transaction *rev = temp;
            while (temp->next != NULL)
            {
                rev = temp;
                temp = temp->next;
            }
            free(temp);
            rev->next = NULL;
        }
    }
}

void transaction_destroy(MonthNode *month_list)
{
    Transaction *temp = month_list->head;
    if (temp != NULL)
    {
        while (month_list->head != NULL)
        {
            temp = month_list->head->next;
            free(month_list->head);
            month_list->head = temp;
        }
    }
}