#include <stdio.h>

struct Product 
{
    char name[20];
    int price;
    int quantity;
};

int main() 
{
    struct Product product[2];
    int i;

    for (i = 0; i < 2; i++) 
    {
        printf("\n請輸入第 %d 種商品名稱：", i + 1);
        scanf("%19s", product[i].name);
        printf("請輸入商品價格：");
        scanf("%d", &product[i].price);
        printf("請輸入庫存數量：");
        scanf("%d", &product[i].quantity);
    }

    printf("\n===== 商品庫存資料 =====");
    for (i = 0; i < 2; i++) 
    {
        printf("\n商品名稱：%s\n", product[i].name);
        printf("庫存數量：%d 件\n", product[i].quantity);
    }

    return 0;
}