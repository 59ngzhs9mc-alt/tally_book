#ifndef MONEY_H
#define MONEY_H

#define CATEGORY_MAX 32
#define NOTE_MAX 128

typedef struct Date
{
    int year;
    int month;
    int day;
} Date;

typedef struct Transaction
{
    Date date;
    char category[CATEGORY_MAX];
    long long amount_cents;
    char note[NOTE_MAX];
    struct Transaction *next;
} Transaction;

typedef struct MonthNode
{
    int year;
    int month;
    Transaction *head;
    Transaction *tail;
    struct MonthNode *next;
}MonthNode;

typedef struct Ledger
{
    MonthNode *head;
    MonthNode *tail;
}Ledger;

#endif