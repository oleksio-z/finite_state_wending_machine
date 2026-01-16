//#include <cs50.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define GOODS_NUM 9
void set_up(void); // done
void show_goods(void); // done
int get_order(void); // done
int get_money(int order); // done
int check_cond(void);
void give_order(void);

typedef struct {
    char* name;
    int cost;
    int stock;
    int butt;
} good;

good goods[GOODS_NUM];

char* names[GOODS_NUM] = {"Water", "Coke", "Shweppes", "Chips", "Sukhariki", "Mivinka", "knife", "Pepper spray", "Coffe"};
int costs[GOODS_NUM] = {3, 4, 4, 5, 4, 6, 8, 7, 2};
int stocks[GOODS_NUM] = {1,0,1,1,0,0,1,0,1};

int main(void)
{
    printf("launches\n");
    set_up();
    printf("setted up\n");
    show_goods();
    printf("Goods OK!\n");
    int ord = get_order();
    printf("Order succesful! %i\n", ord);
    int mon = get_money(ord);
    printf("money getted! %i\n", mon);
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

    return deposit >= pending;
}

int check_cond()
{
    return 0;
}

void give_order()
{
    // code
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
