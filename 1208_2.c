#include <stdio.h>
#include <string.h>

int main()
{
    char spell[20];
    printf("請輸入魔法咒語：");
    scanf("%s", spell);

    if(strcmp(spell, "OpenMagic") == 0)
    {
        printf("寶箱已開啟！\n");
    }
    else
    {
        printf("咒語錯誤，寶箱無法開啟！\n");
    }

    return 0;
}