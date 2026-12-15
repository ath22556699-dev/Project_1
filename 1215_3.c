#include <stdio.h>

struct Pet 
{
    char name[20];
    int age;
};

void showPet(struct Pet pet[], int size) 
{
    int i;
    for (i = 0; i < size; i++) 
    {
        printf("寵物名稱：%s\n", pet[i].name);
        printf("寵物年齡：%d歲\n", pet[i].age);
    }
}

int main() 
{
    struct Pet pet[2] = {
        {"Kitty", 5},
        {"旺來", 3}
    };
    showPet(pet, 2);
    
    return 0;
}