#pragma once
#include ".\HudGuiObserver.hpp"
class chainsaw::VitalGuiParamHolder;
#pragma pack(push, 1)
class chainsaw::gui::VitalGuiWork : public chainsaw::gui::HudGuiObserver::WorkBase {
public:
    int32_t _Type_k__BackingField; // 0x40
    char pad_44[0x4];
    chainsaw::VitalGuiParamHolder* _ParamHolder; // 0x48
    int32_t _PrevDefaultHp; // 0x50
    int32_t _CurrDefaultHp; // 0x54
    float _CautionHitPointMin; // 0x58
    float _RemainingDispTime; // 0x5c
    bool _TempIgnore; // 0x60
    char pad_61[0x7];
}; // Size: 0x68
#pragma pack(pop)
