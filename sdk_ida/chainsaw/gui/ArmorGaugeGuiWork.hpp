#pragma once
#include ".\HudGuiObserver.hpp"
class chainsaw::ArmorGaugeGuiParamHolder;
class chainsaw::PlayerHeadUpdater;
class chainsaw::UniqueInventoryController;
#pragma pack(push, 1)
class chainsaw::gui::ArmorGaugeGuiWork : public chainsaw::gui::HudGuiObserver::WorkBase {
public:
    int32_t _Type_k__BackingField; // 0x40
    char pad_44[0x4];
    chainsaw::ArmorGaugeGuiParamHolder* _ParamHolder; // 0x48
    chainsaw::PlayerHeadUpdater* _PlayerHeadUpdater; // 0x50
    chainsaw::UniqueInventoryController* _UniqueInventoryController; // 0x58
    float _RemainingDispTime; // 0x60
    bool _HasArmor; // 0x64
    char pad_65[0x3];
}; // Size: 0x68
#pragma pack(pop)
