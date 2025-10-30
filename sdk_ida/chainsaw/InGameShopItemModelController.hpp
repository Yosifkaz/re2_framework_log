#pragma once
#include ".\GuiResourceControllerBase.hpp"
class chainsaw::Timer;
class chainsaw::ShopItemModelMoveParam;
#pragma pack(push, 1)
class chainsaw::InGameShopItemModelController : public chainsaw::GuiResourceControllerBase {
public:
    chainsaw::ShopItemModelMoveParam* MoveParam; // 0x58
    chainsaw::Timer* _ItemModelMoveTimer; // 0x60
}; // Size: 0x68
#pragma pack(pop)
