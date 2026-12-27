#ifndef LIST_H
#define LIST_H

#include "money.h"

typedef struct MonthNode
{
    int year;
    int month;
    //Transaction *head;
    //Transaction *tail;
    struct MonthNode *next;
}MonthNode;

typedef struct Ledger
{
    MonthNode *head;
    MonthNode *tail;
}Ledger;

//创建链表成员
MonthNode *month_new(int year,int month);
//打印链表
void month_print(Ledger *pointer);
//尾插
void month_push_back(Ledger *pointer,int year,int month);
//销毁
void month_destroy(Ledger *pointer);


#endif
