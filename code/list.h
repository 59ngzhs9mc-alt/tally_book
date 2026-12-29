#ifndef LIST_H
#define LIST_H

#include "money.h"

typedef struct Transaction
{
    Date date;
    int category;
    int amount;
    // char note[NOTE_MAX];
    struct Transaction *next;
} Transaction;

typedef struct MonthNode
{
    int year;
    int month;
    Transaction *head;
    struct MonthNode *next;
}MonthNode;

typedef struct Ledger
{
    MonthNode *head;
    MonthNode *tail;
}Ledger;

//时间链表
//创建链表成员
MonthNode *month_new(int year,int month);
//打印链表
void month_print(Ledger *pointer);
//尾插
void month_push_back(Ledger *pointer,int year,int month);
//销毁
void month_destroy(Ledger *pointer);

//账单链表
//创建链表成员
Transaction *tra_new(Date date,int category,int amount);
//尾插
void transaction_push_back(MonthNode *month_list,Transaction *new_tra);
//打印链表
void transaction_print(Transaction *head);
//查找
Transaction* transaction_find(MonthNode *month_list,Date *date,int amount);
//尾删
void transaction_pop_back(MonthNode *month_list);
//销毁
void transaction_destroy(MonthNode *month_list);

#endif
