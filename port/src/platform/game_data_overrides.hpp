

#include "gamedata.hpp"
#include "menushop.hpp"

struct SHOP_ITEM_OVERRIDE {
    s8      enabled; //Override is enabled. 0 to disable
    s8      shop_id; //shop's id
    s8      chapter_num; //shop's id
    int     item_ids[20]; //id of all items in the shop
};


void OverrideWeapons();
void OverrideItems();

void OverrideShop(CShop *shop, int chapter);