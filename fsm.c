#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

#define GOODS_NUM 9
//void set_up(void); // done
void show_goods(void); // done
int get_order(void); // done
int get_money(int order); // done
bool check_cond(int deposit, int order); // done
void give_order(int order); // done

typedef struct {
    char* name;
    int cost;
    int stock;
    int butt;
} good;

good goods[GOODS_NUM] = {
                {"Вода", 3, 1, 1}, //Ex.: "Pepper spray", cost : 7, stock : 0, button : 8,
                {"Сoke", 4, 0, 2},
                {"Shweppes", 4, 1, 3},
                {"Чіпси", 5, 1, 4},
                {"сухарики", 4, 0, 5},
                {"Мівіна", cost : 6, 0, 6},
                {"Ніж", 8,  1, 7},
                {"Перцевий балончик", 7, 0, 8},
                {"Кава", 2, 1, 9},
};

int main(void)
{
   //set_up();
    while (true)
    {
        show_goods();
        int ord = get_order();
        int mon = get_money(ord);
        if (check_cond(mon, ord))
        {
            give_order(ord);
        }
    }
    return 0;
}
/*
void set_up(void)
{
    for (int i = 0; i < GOODS_NUM; i++)
    {
        goods[i].name = names[i];
        goods[i].cost = costs[i];
        goods[i].stock = stocks[i];
        goods[i].butt = i + 1;
    }
}
*/
void show_goods(void)
{
    for(int i = 0; i < GOODS_NUM; i++)
    {
        printf("Назва: %s,\n Ціна: %i, Кнопка: %i\n\n", goods[i].name, goods[i].cost, goods[i].butt);
    }
}

int get_order(void)
{
    int order;
    int res;
    do
    {
        order = 0;
        printf("Оберіть товар: ");
        res = scanf("%d", &order);
        if (res != 1)
        {
            while (getchar() != '\n') { }
            order = 0;
        }
        printf("\n");
    } while (order < 1 || order > 9);

    return order-1;
}

int get_money(int order)
{
    int res = 0;
    int deposit = 0;
    int money = 0;
    int pending = goods[order].cost;

    printf("Автомат решти не повертає!\n");
    printf("Ви обрали %s. Внесіть %i\n", goods[order].name, goods[order].cost);

    while(deposit < goods[order].cost)
    {
        printf("Внесіть гривні: ");
        scanf("%d", &money);
        if (res != 1)
        {
            while (getchar() != '\n') { }
        }
        deposit = deposit + money;
        money = 0;
    }

    return deposit;
}

bool check_cond(int deposit, int order)
{
    return (deposit >= goods[order].cost);
}

void give_order(int order)
{
    // code
    printf("Отримайте ваше замовлення: %s\n\n", goods[order].name);
}

/*
table_of_goods 
char* names[GOODS_NUM] = {"Вода", "Coke", "Shweppes", "Чіпси", "Сухарики", "Мівіна", "Ніж", "Перцевий балончик", "Кава"};
int costs[GOODS_NUM] = {3, 4, 4, 5, 4, 6, 8, 7, 2};
int stocks[GOODS_NUM] = {1,0,1,1,0,0,1,0,1};
*/
