//#include <cs50.h>
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

#define GOODS_NUM 9
void set_up(void); // done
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

good goods[GOODS_NUM];

char* names[GOODS_NUM] = {"Вода", "Coke", "Shweppes", "Чіпси", "Сухарики", "Мівіна", "Ніж", "Перцевий балончик", "Кава"};
int costs[GOODS_NUM] = {3, 4, 4, 5, 4, 6, 8, 7, 2};
int stocks[GOODS_NUM] = {1,0,1,1,0,0,1,0,1};

int main(void)
{
    set_up();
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

    return order;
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
    return (goods[order].cost >= deposit);
}

void give_order(int order)
{
    // code
    printf("Отримайте ваше замовлення: %s\n\n", goods[order].name);
}

/*
table_of_goods = [
                [name : "water", cost : 3, stock : 1, button : 1],
                [name : "cock", cost : 4, stock : 0, button : 2],
                [name : "Shweppes", cost : 4, stock : 1, button : 3],
                [name : "Chips", cost : 5, stock : 1, button : 4],
                [name : "Sukhariki", cost : 4, stock : 0, button : 5],
                [name : "Mivinka", cost : 6, stock : 0], button : 6,
                [name : "knife", cost : 8, stock : 1, button : 7],
                [name : "Pepper spray", cost : 7, stock : 0, button : 8],
                [name : "Coffe", cost : 2, stock : 1, button : 9],
                ];
*/
