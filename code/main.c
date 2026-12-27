#include "Date_list.h"

void test()
{
    Ledger *pointer = (Ledger *)malloc(sizeof(Ledger));
    if (pointer == NULL)
        exit(1);
    pointer->head = NULL;
    pointer->tail = NULL;

    // MonthNode *one = month_new(2026, 1);
    // pointer->head = one;
    // pointer->tail = one;

    month_push_back(pointer, 2026, 1);
    month_push_back(pointer, 2026, 2);
    month_push_back(pointer, 2026, 3);
    month_push_back(pointer, 2026, 4);
    month_push_back(pointer, 2026, 5);
    month_push_back(pointer, 2026, 6);
    month_push_back(pointer, 2026, 7);
    month_push_back(pointer, 2026, 8);
    month_push_back(pointer, 2026, 9);
    month_push_back(pointer, 2026, 10);
    month_print(pointer);
    month_destroy(pointer);
    month_print(pointer);

    free(pointer);
}

int main()
{
    test();

    return 0;
}