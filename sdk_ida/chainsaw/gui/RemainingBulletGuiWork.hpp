#pragma once
#include ".\HudGuiObserver.hpp"
class chainsaw::RemainingBulletGuiParamHolder;
class chainsaw::CsInventoryController;
class chainsaw::PlayerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::gui::RemainingBulletGuiWork : public chainsaw::gui::HudGuiObserver::WorkBase {
public:
    int32_t _Type_k__BackingField; // 0x40
    char pad_44[0x4];
    chainsaw::RemainingBulletGuiParamHolder* _ParamHolder; // 0x48
    chainsaw::PlayerHeadUpdater* _PlayerHeadUpdater; // 0x50
    chainsaw::CsInventoryController* _InventoryController; // 0x58
    float _RemainingDispTime; // 0x60
    char pad_64[0x4];
}; // Size: 0x68
#pragma pack(pop)
