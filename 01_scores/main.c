#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_STU  200
#define ID_LEN   16
#define NAME_LEN 32
#define DATA_FILE "data.txt"

typedef struct {
    char   id[ID_LEN];
    char   name[NAME_LEN];
    double chinese;
    double math;
    double english;
} Student;

static Student g_stu[MAX_STU];
static int     g_count = 0;

static double total_of(const Student *s)
{
    return s->chinese + s->math + s->english;
}

static void print_header(void)
{
    printf("%-12s %-10s %6s %6s %6s %8s\n",
           "学号", "姓名", "语文", "数学", "英语", "总分");
    printf("----------------------------------------------------------\n");
}

/* 已实现：把 DATA_FILE 读进数组，返回读到的条数，文件打不开返回 -1 */
static int load_from_file(const char *path)
{
    FILE *fp = fopen(path, "r");
    if (fp == NULL) {
        return -1;
    }

    g_count = 0;
    while (g_count < MAX_STU &&
           fscanf(fp, "%15s %31s %lf %lf %lf",
                  g_stu[g_count].id,
                  g_stu[g_count].name,
                  &g_stu[g_count].chinese,
                  &g_stu[g_count].math,
                  &g_stu[g_count].english) == 5) {
        g_count++;
    }

    fclose(fp);
    return g_count;
}

/* 已实现的示范：照着这个写法做后面 5 个练习 */
static void list_all(void)
{
    print_header();
    for (int i = 0; i < g_count; i++) {
        printf("%-12s %-10s %6.1f %6.1f %6.1f %8.1f\n",
               g_stu[i].id,
               g_stu[i].name,
               g_stu[i].chinese,
               g_stu[i].math,
               g_stu[i].english,
               total_of(&g_stu[i]));
    }
}

/* 练习 1：手动录入一个学生，追加到数组末尾。注意先判断 g_count 是否已到 MAX_STU */
static void add_student(void)
{
    if(g_count>=MAX_STU)
    {
        printf("人员已满\n");
        return ;
    }
    printf("学号 姓名 语文 数学 英语\n");

    int got = scanf("%15s %31s %lf %lf %lf",
         g_stu[g_count].id,
         g_stu[g_count].name,
         &g_stu[g_count].chinese,
         &g_stu[g_count].math,
         &g_stu[g_count].english
    );
    if(got != 5)
    {
        printf("数据异常，停止输入\n");
        return;
    }
    g_count++;
    printf("已添加%d人\n",g_count);
}

/* 练习 2：按学号或姓名查一个人，找到就打印这一行，没找到给出提示 */
static void search_student(void)
{
    /* TODO: 读一个关键字，遍历数组用 strcmp 比对 id 或 name */
    printf("(还没实现)\n");
}

/* 练习 3：统计全班——每科平均分、总分第一名、总分最后一名、挂科人次（单科低于 60 的次数） */
static void show_report(void)
{
    /* TODO: 累加求平均；用两个下标记录最高/最低的 i，别一上来就排序 */
    printf("(还没实现)\n");
}

/* 练习 4（进阶）：按总分从高到低原地排序，用冒泡或选择排序即可，记得整条结构体一起交换 */
static void sort_by_total(void)
{
    /* TODO: temp = g_stu[a]; g_stu[a] = g_stu[b]; g_stu[b] = temp; */
    printf("(还没实现)\n");
}

/* 练习 5（选做）：把当前数组写回 data.txt，格式和读进来时保持一致 */
static void save_to_file(const char *path)
{
    /* TODO: fopen(path, "w")，逐个 fprintf，最后 fclose */
    printf("(还没实现)\n");
}

int main(void)
{
    int n = load_from_file(DATA_FILE);
    if (n < 0) {
        printf("找不到 %s，请在 main.c 旁边建一个同名数据文件。\n", DATA_FILE);
        return 1;
    }
    printf("已读入 %d 条学生记录。\n\n", n);

    int choice = 0;
    for (;;) {
        printf("1.列出全部  2.新增  3.查找  4.统计  5.按总分排序  6.保存  0.退出\n> ");
        if (scanf("%d", &choice) != 1) {
            break;
        }
        int c;
        while ((c = getchar()) != '\n' && c != EOF) {
            /* 吃掉这一行剩下的字符，防止下一次 scanf 读到脏数据 */
        }

        switch (choice) {
        case 1: list_all();        break;
        case 2: add_student();     break;
        case 3: search_student();  break;
        case 4: show_report();     break;
        case 5: sort_by_total();   break;
        case 6: save_to_file(DATA_FILE); break;
        case 0: return 0;
        default: printf("没有这个选项。\n"); break;
        }
        printf("\n");
    }

    return 0;
}
