#pragma once
#include ".\HudGuiObserver.hpp"
class chainsaw::LargeActionSign_Grab3GuiBehavior;
class chainsaw::KnifeGuiParamHolder;
class chainsaw::CsInventoryController;
class chainsaw::ActionSign2GuiBehavior;
class chainsaw::KnifeHudGuiBehavior;
class chainsaw::LargeActionSign3GuiBehavior;
#pragma pack(push, 1)
class chainsaw::gui::KnifeHudGuiWork : public chainsaw::gui::HudGuiObserver::WorkBase {
public:
    int32_t _Type_k__BackingField; // 0x40
    char pad_44[0x4];
    chainsaw::CsInventoryController* _InventoryController; // 0x48
    chainsaw::KnifeGuiParamHolder* _ParamHolder; // 0x50
    chainsaw::KnifeHudGuiBehavior* KnifeGui; // 0x58
    float _DispTime; // 0x60
    char pad_64[0x4];
    chainsaw::ActionSign2GuiBehavior* ActionSignGui; // 0x68
    chainsaw::LargeActionSign3GuiBehavior* LargeActionSign3Gui; // 0x70
    chainsaw::LargeActionSign_Grab3GuiBehavior* LargeActionSign_Grab3Gui; // 0x78
    float _RemainingDispTime; // 0x80
    bool HasDiagChanged; // 0x84
    char pad_85[0x3];
}; // Size: 0x88
#pragma pack(pop)
