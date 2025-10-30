#pragma once
#include ".\HudGuiObserver.hpp"
class chainsaw::VitalGuiParamHolder;
#pragma pack(push, 1)
class chainsaw::gui::DangerGuiWork : public chainsaw::gui::HudGuiObserver::WorkBase {
public:
    int32_t _Type_k__BackingField; // 0x40
    char pad_44[0x4];
    chainsaw::VitalGuiParamHolder* _ParamHolder; // 0x48
    float _RemainingDispTime; // 0x50
    bool _EnableDamageEffect; // 0x54
    char pad_55[0x3];
}; // Size: 0x58
#pragma pack(pop)
