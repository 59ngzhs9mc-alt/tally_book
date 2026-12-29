# 变量：以后改编译器或编译选项，只改这两行
CC     = gcc
CFLAGS = -Wall -Wextra -std=c11 -g

# 目标：要生成 tally_book.exe，依赖所有源文件和头文件
tally_book.exe: code/main.c code/list.c code/list.h code/money.h
	$(CC) $(CFLAGS) -o tally_book.exe code/main.c code/list.c

# 清理生成的文件
clean:
	del /Q tally_book.exe
