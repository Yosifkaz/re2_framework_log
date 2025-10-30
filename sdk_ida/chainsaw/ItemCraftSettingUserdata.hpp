#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::ItemCraftRecipeID__;
class chainsaw::ItemID__;
class chainsaw::ItemCraftRecipe__;
#pragma pack(push, 1)
class chainsaw::ItemCraftSettingUserdata : public chainsaw::AppUserdataBase {
public:
    chainsaw::ItemID__* _MaterialItemIds; // 0x20
    chainsaw::ItemCraftRecipeID__* _RecipeIdOrders; // 0x28
    chainsaw::ItemCraftRecipe__* _Datas; // 0x30
}; // Size: 0x38
#pragma pack(pop)
