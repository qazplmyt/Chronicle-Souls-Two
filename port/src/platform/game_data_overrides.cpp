#include "game_data_overrides.hpp"

#include <initializer_list>

#include "gamedata.hpp"
#include "log/game_output.hpp"
#include "menushop.hpp"

void SetWeaponMaxStats(int id, int attack, int dura, int element){
    CDataWeapon *weapon = GetWeaponInfoData(id);
    if(weapon == nullptr) return;

    weapon->status_max[0] = attack;
    weapon->status_max[1] = dura;
    for(int i = 0; i < 8; i++){
        weapon->attribute_max[i] = element;
    }
}

void SetWeaponMaxStats(int id, int attack, int dura, int elements[8]){
    CDataWeapon *weapon = GetWeaponInfoData(id);
    if(weapon == nullptr) return;

    weapon->status_max[0] = attack;
    weapon->status_max[1] = dura;
    for(int i = 0; i < 8; i++){
        weapon->attribute_max[i] = elements[i];
    }
}

void SetWeaponMinStats(int id, int attack, int dura, int elements[8]){
    CDataWeapon *weapon = GetWeaponInfoData(id);
    if(weapon == nullptr) return;

    weapon->status[0] = attack;
    weapon->status[1] = dura;
    for(int i = 0; i < 8; i++){
        weapon->attribute[i] = elements[i];
    }    
}

void SetItemAmounts(int id, int max_stack, int max_total){
    CDataCommon *data = GetCommonItemData(id);
    if(data == nullptr) return;

    data->stack_num = max_stack;
    data->max_num = max_total;
}

int weapon_overrides[][12] = {                              //pierce, wrath, revenge, break
    {1, ITEM_ID_BATTLE_WRENCH, 7, 15,       0, 0, 0, 0,     3, 5, 5, 0},
    {1, ITEM_ID_CLASSIC_GUN, 5, 15,         0, 0, 0, 0,     9, 0, 0, 9},
    {1, ITEM_ID_ROYAL_SWORD, 16, 25,        0, 0, 0, 0,     3, 15, 0, 0},
    {1, ITEM_ID_MAGIC_BRASSARD, 14, 15,     10, 0, 0, 0,    9, 0, 15, 15},
    {1, ITEM_ID_TRUE_BATTLE_WRENCH, 13, 16,     0, 0, 6, 0,    9, 8, 5, 0},
    {1, ITEM_ID_DRYER_GUN,  11, 16,     0, 0, 0, 6,    12, 0, 0, 12}
};

int weapon_buildup_overrides[][5] = {
    {1, ITEM_ID_BATTLE_WRENCH, ITEM_ID_TRUE_BATTLE_WRENCH, ITEM_ID_DRILL_WRENCH, 0},
    {1, ITEM_ID_CLASSIC_GUN, ITEM_ID_DRYER_GUN, 0, 0},
};

int ridepod_gear_overrides[][12] = {
    {1, ITEM_ID_CANNONBALL_ARM, 30, 50,       0, 0, 0, 0,     90, 0, 15, 15}
};

SHOP_ITEM_OVERRIDE shop_overrides[] = {
    {1, SHOP_DONNY, 1, {ITEM_ID_BREAD,
        ITEM_ID_ANTIDOTE_DRINK, ITEM_ID_MELEE_REPAIR, ITEM_ID_GUN_REPAIR,
        ITEM_ID_FLAME_CRYSTAL, ITEM_ID_CHILL_CRYSTAL, ITEM_ID_LIGHTNING_CRYSTAL,
        ITEM_ID_WIND_CRYSTAL, ITEM_ID_DESTRUCTION_CRYSTAL, ITEM_ID_HOLY_CRYSTAL,
        ITEM_ID_HUNTER_CRYSTAL, ITEM_ID_SEA_DRAGON_CRYSTAL, 0}}
};

void ApplyWeaponMinStats(){
    int rows = sizeof weapon_overrides / sizeof weapon_overrides[0];
    for(int i = 0; i < rows; i++){
        if(weapon_overrides[i][0] == 0) continue;
        
        CDataWeapon *weapon = GetWeaponInfoData(weapon_overrides[i][1]);
        if(weapon == nullptr) continue;

        weapon->status[0] = weapon_overrides[i][2];
        weapon->status[1] = weapon_overrides[i][3];
        for(int j = 0; j < 8; j++){
            weapon->attribute[j] = weapon_overrides[i][j+4];
        }    
    }
}

void ApplyWeaponBuildups() {
    int rows = sizeof weapon_buildup_overrides / sizeof weapon_buildup_overrides[0];
    for(int i = 0; i < rows; i++){
        if(weapon_buildup_overrides[i][0] == 0) continue;

        CDataWeapon *weapon = GetWeaponInfoData(weapon_overrides[i][1]);
        if(weapon == nullptr) continue;

        for(int j = 0; j < 3; j++){
            weapon->buildup_weapon[j] = weapon_buildup_overrides[i][j+2];
        }
    }
}

void ApplyRidepodWeaponStats(){
    int rows = sizeof ridepod_gear_overrides / sizeof ridepod_gear_overrides[0];
    for(int i = 0; i < rows; i++){
        auto override_stats = ridepod_gear_overrides[i];
        if(override_stats[0] == 0) continue;

        CDataRoboPart *weapon = GameItemDataManage.GetRoboData(override_stats[1]);
        if(weapon == nullptr) continue;
        
        weapon->attack = override_stats[2];
        weapon->durable = override_stats[3];
        for(int attrib = 0; attrib < 8; attrib++){
            weapon->attribute[attrib] = override_stats[attrib + 4];
        }
    }
}








/*********************************
*   Game data overrides   *******
*********************************/

void OverrideWeapons(){
	CGameData data = GameItemDataManage;
    int total_items = data.max_item_no;
    

    SetWeaponMaxStats(ITEM_ID_GRADE_ZERO, 500, 99, 250);
    SetWeaponMaxStats(ITEM_ID_MURAMASA, 500, 99, 250);
    SetWeaponMaxStats(ITEM_ID_SIGMA_BAZOOKA, 500, 99, 250);
    SetWeaponMaxStats(ITEM_ID_LAST_RESORT, 500, 99, 250);

    int love_max_stats[8] = {300, 200, 200, 300, 250, 250, 250, 250};
    SetWeaponMaxStats(ITEM_ID_LOVE, 500, 99, love_max_stats);
    int five_star_max_stats[8] = {200, 300, 300, 200, 250, 250, 250, 250};
    SetWeaponMaxStats(ITEM_ID_FIVE_STAR_ARMLET, 500, 99, five_star_max_stats);

    int handy_stick_min_stats[8] = {10, 10, 10, 10, 10, 10, 10, 10};
    SetWeaponMinStats(ITEM_ID_HANDY_STICK, 30, 30, handy_stick_min_stats);
    SetWeaponMaxStats(ITEM_ID_HANDY_STICK, 60, 60, 60);

    ApplyWeaponMinStats();
    ApplyWeaponBuildups();
    ApplyRidepodWeaponStats();
}

void OverrideItems(){
    SetItemAmounts(ITEM_ID_RESURRECTION_POWDER, 1, 999);
    SetItemAmounts(ITEM_ID_STAMINA_DRINK, 1, 999);

    GameItemDataManage.GetCommonData(ITEM_ID_DESTRUCTION_CRYSTAL)->name = "Piercing Crystal";
    GameItemDataManage.GetCommonData(ITEM_ID_HOLY_CRYSTAL)->name = "Burst Crystal";
    GameItemDataManage.GetCommonData(ITEM_ID_HUNTER_CRYSTAL)->name = "Counter Crystal";
    GameItemDataManage.GetCommonData(ITEM_ID_SEA_DRAGON_CRYSTAL)->name = "Stagger Crystal";
}


void OverridePrice(CShop *shop, int id, int buy, int sell) {
    shop->price[id].buy = buy;
    shop->price[id].sell = sell;
}

void OverrideShopPrices(CShop *shop, int chapter) {
    OverridePrice(shop, ITEM_ID_DESTRUCTION_CRYSTAL, 200, 50);
    OverridePrice(shop, ITEM_ID_HOLY_CRYSTAL, 200, 50);
    OverridePrice(shop, ITEM_ID_HUNTER_CRYSTAL, 200, 50);
    OverridePrice(shop, ITEM_ID_SEA_DRAGON_CRYSTAL, 200, 50);
    OverridePrice(shop, ITEM_ID_GUN_REPAIR, 40, 20);
    OverridePrice(shop, ITEM_ID_MELEE_REPAIR, 40, 20);
    OverridePrice(shop, ITEM_ID_BREAD, 80, 40);
}

void OverrideShop(CShop *shop, int chapter){
    /*if(chapter == 1 && shop->shop_id == 6){
        shop->item_num = 8;
        shop->item_no[4] = ITEM_ID_DESTRUCTION_CRYSTAL;
        shop->item_no[5] = ITEM_ID_HOLY_CRYSTAL;
        shop->item_no[6] = ITEM_ID_HUNTER_CRYSTAL;
        shop->item_no[7] = ITEM_ID_SEA_DRAGON_CRYSTAL;
    }*/
    int rows = sizeof shop_overrides / sizeof shop_overrides[0];
    for (int i = 0; i < rows; i++){
        SHOP_ITEM_OVERRIDE entry = shop_overrides[i];
        if (entry.shop_id == shop->shop_id) {
            if (entry.chapter_num < 0 || entry.chapter_num == chapter) {
                int num = 0;
                while (true) {
                    if (entry.item_ids[num] == 0) break;
                    shop->item_no[num] = entry.item_ids[num];
                    shop->item_num = ++num;
                }
            }
        }
    }
    OverrideShopPrices(shop, chapter);
}

void OverrideSpectol(){

}