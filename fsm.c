//#include <cs50.h>
#include <stdio.h>

int show_goods(void);
int get_order(void);
int get_money(int order);
int check_cond(void);
int give_order(void);


int main(void)
{
    printf("works\n");
    return 0;
};

table_of_goods = [[name : "water", cost : 3, stock : 1, button : 1],
                [name : "cock", cost : 4, stock : 0, button : 2],
                [name : "Shweppes", cost : 4, stock : 1, button : 3],
                [name : "Chips", cost : 5, stock : 1, button : 4],
                [name : "Sukhariki", cost : 4, stock : 0, button : 5],
                [name : "Mivinka", cost : 6, stock : 0], button : 6,
                [name : "knife", cost : 8, stock : 1, button : 7],
                [name : "Pepper spray", cost : 7, stock : 0, button : 8],
                [name : "Coffe", cost : 2, stock : 1, button : 9],
                ];

int show_goods(void)
{
    for good in table_of_goods:
    {
        show good.name, good.cost, good.button
    };
    return 0;
}

int get_order(void)
{
    do
    {
        int order = get_int("Що замовляєте: \n");
    } while
    {
        order <= 1 && order >= 9;
    };
    
    return order;
}

int get_money(int order)
{
    
}