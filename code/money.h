#ifndef MONEY_H
#define MONEY_H

#define CATEGORY_MAX 32
#define NOTE_MAX 128

#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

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

#endif