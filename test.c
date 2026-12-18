// test 1 输出三位数，有1-4排列组合（不重复）的个数并打印出来
//  #include <stdio.h>
//  int main()
//  {
//      int b, s, g;
//      int count = 0;
//      for (b = 1; b <= 4; b++)
//      {
//          for (s = 1; s <= 4; s++)
//          {
//              for (g = 1; g <= 4; g++)
//              {
//                  if (b != s && s != g && g != b)
//                  {
//                      printf("%d%d%d\n", b, s, g);
//                      count++;
//                  }
//              }
//          }
//      }
//      printf("%d\n", count);
//      return 0;
//  }

// test 2 求利润 题目：企业发放的奖金根据利润提成。

// # 利润(I)低于或等于10万元时，奖金可提10%；
// # 利润高于10万元，低于20万元时，低于10万元的部分按10%提成，高于10万元的部分，可提成7.5%；
// # 20万到40万之间时，高于20万元的部分，可提成5%；
// # 40万到60万之间时高于40万元的部分，可提成3%；
// # 60万到100万之间时，高于60万元的部分，可提成1.5%；
// # 高于100万元时，超过100万元的部分按1%提成。
// 从键盘输入当月利润I，求应发放奖金总数？
// #define A 100000
// #include <stdio.h>
// int main()
// {
//     int profit = 0;
//     double bonus = 0;
//     scanf("%d", &profit);
//     if (profit <= A)
//     {
//         bonus = profit * 0.1;
//     }
//     else if (profit <= 2 * A)
//     {
//         bonus = A * 0.1 + (profit - A) * 0.075;
//     }
//     else if (profit <= 4 * A)
//     {
//         bonus = A * 0.1 + A * 0.075 + (profit - 2 * A) * 0.05;
//     }
//     else if (profit <= 6 * A)
//     {
//         bonus = A * 0.1 + A * 0.075 + 2 * A * 0.05 + (profit - 4 * A) * 0.03;
//     }
//     else if (profit <= 10 * A)
//     {
//         bonus = A * 0.1 + A * 0.075 + 2 * A * 0.05 + 2 * A * 0.03 + (profit - 6 * A) * 0.015;
//     }
//     else
//     {
//         bonus = A * 0.1 + A * 0.075 + 2 * A * 0.05 + 2 * A * 0.03 + 4 * A * 0.015 + (profit - 10 * A) * 0.01;
//     }
//     printf("%d\n", bonus);
//     return 0;
// }

// 题目:一个整数，它加上100后是一个完全平方数，再加上168又是一个完全平方数，请问该数是多少?
// #include <stdio.h>
// int main()
// {
//     int i, j, x;
//     int m, n;
//     for (i = 2; i <= 168 / 2; i++)
//     {
//         if (168 % i == 0)
//         {
//             j = 168 / i;
//             m = (i + j) / 2;
//             n = (i - j) / 2;
//             x = n * n - 100;
//         }
//     }
//     printf("%d\n", x);
//     return 0;
// }

// 提目:输入某年某月某日，判断这一天是这一年的第几天？
// #include <stdio.h>
// int main()
// {
//     int year, month, day;
//     int sum = 0;
//     int i;
//     scanf("%d %d %d", &year, &month, &day);
//     for (i = 1; i < month; i++)
//     {
//         switch (i)
//         {
//         case 1:
//         case 3:
//         case 5:
//         case 7:
//         case 8:
//         case 10:
//         case 12:
//             sum += 31;
//             break;
//         case 4:
//         case 6:
//         case 9:
//         case 11:
//             sum += 30;
//             break;
//         case 2:
//             if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
//                 sum += 29;
//             else
//                 sum += 28;
//             break;
//         }
//     }
//     sum += day;
//     printf("%d\n", sum);
//     return 0;
// }
// 输入三个数x,y,z,由小到大分别输出三个数
// #include <stdio.h>
// int main()
// {
//     int x, y, z;
//     int temp = 0;
//     scanf("%d %d %d", &x, &y, &z);
//     if (x > y)
//     {
//         temp = x;
//         x = y;
//         y = temp;
//     }
//     if (x > z)
//     {
//         temp = x;
//         x = z;
//         z = temp;
//     }
//     if (y > z)
//     {
//         temp = y;
//         y = z;
//         z = temp;
//     }
//     printf("从小到大的顺序是：%d %d %d", x, y, z);
//     return 0;
// }

// 输出C
// #include <stdio.h>
// int main()
// {
//     char str = '*';
//     int size = 0;
//     scanf("%d", &size);
//     int i = 0;
//     for (i = 0; i < size; i++)
//     {
//         printf("%c", str);
//     }

//     for (i = 0; i < size; i++)
//     {
//         printf("%c\n", str);
//     }
// 5
//     for (i = 0; i < size; i++)
//     {
//         printf("%c", str);
//     }
//     return 0;
// }

// // 99乘法表绘制
// #include <stdio.h>
// int main()
// {
//     printf("请输入一个正数");
//     int n = 0;
//     int i, j;
//     if (scanf("%d", &n) != 1)
//     {
//         printf("输入错误！");
//         return 1;
//     }

//     for (i = 1; i <= n; i++)
//     {
//         for (j = 1; j <= n; j++)
//         {
//             printf("%d * %d = %-2d ", i, j, i * j);
//         }
//         printf("\n");
//     }
//     return 0;
// }

// #include <stdio.h>
// int main()
// {

//     printf("hello world");
//     return 0;
// }

// 水仙花数
// #include <stdio.h>
// int main()
// {
//     int x, y, z;

//     int i;
//     for (i = 100; i <= 999; i++)
//     {
//         x = i % 10;
//         y = (i / 10) % 10;
//         z = i / 100;
//         if (i == x * x * x + y * y * y + z * z * z)
//         {
//             printf("%d是水仙花数\n", i);
//         }

//     }

//     return 0;
// }

// 将一个数分解成质因数
// #include <stdio.h>
// int main()
// {
//     int m = 45;
//     int i = 0;
//     for (i = 2; i <= m; i++)
//     {

//         while (m % i == 0)
//         {
//             printf("%d ", i);
//             m /= i;
//         }
//     }
//     return 0;
// }

// 条件运算符的嵌套 大于90分的-> A 60~89 -> B 其余的-> C
// #include <stdio.h>
// int main()
// {
//     int score = 0;
//     scanf("%d", &score);
//     char grade;

//     grade = (score > 90 ? 'A' : (score > 60 ? 'B' : 'C'));
//     printf("grade=%c\n", grade);

//     return 0;
// }

// 求最大公约数和最小公倍数
// #include <stdio.h>
// int main()
// {
//     int a, b, r;
//     scanf("%d%d", &a, &b);
//     r = a % b;

//     while (r)
//     {
//         a = b;
//         b = r;
//         r = a % b;
//     }
//     int c = (a * b) / b;
//     printf("最大公约数是%d\n", b);

//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int a, b, r;
//     scanf("%d%d", &a, &b);

//     int original_a = a;
//     int original_b = b;

//     r = a % b;

//     while (r)
//     {
//         a = b;
//         b = r;
//         r = a % b;
//     }

//     long long c = (long long)(original_a / b) * original_b;

//     printf("最大公约数是%d\n", b);
//     printf("最小公倍数是%lld\n", c);

//     return 0;
// }

// 统计英文字符数字空格以及其他自己的个数
#include <stdio.h>
int main()
{

    return 0;
}
