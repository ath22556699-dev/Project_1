#include <stdio.h>

struct ticket 
{
    char name[50];
};

struct movie 
{
    int quantity;
    int price;
    struct ticket film;
};

int main() 
{
    struct movie m;
    printf("請輸入票數：");
    scanf("%d", &m.quantity);
    printf("請輸入票價：");
    scanf("%d", &m.price);
    getchar();
    printf("請輸入電影名稱：");
    fgets(m.film.name, 50, stdin);
    printf("\n===== 電影訂票資料 =====\n");
    printf("電影名稱：%s", m.film.name);
    printf("票數：%d 張\n", m.quantity);
    printf("票價：%d 元\n", m.price);
    printf("訂票總金額：%d 元\n", m.quantity * m.price);
    
    return 0;
}