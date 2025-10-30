#pragma once
#include "..\..\AppObjectBase.hpp"
class System::Action_1_System::Boolean_;
class System::Action;
#pragma pack(push, 1)
class chainsaw::gui::shop::HoldGaugeModule : public chainsaw::AppObjectBase {
public:
    float _CurrHoldCompleteTime_k__BackingField; // 0x10
    uint32_t _CurrDecideSoundType; // 0x14
    float _CurrHoldTime; // 0x18
    bool _PrevDecideTriggered; // 0x1c
    bool _DecideTriggered; // 0x1d
    bool _DecideSoundTriggered; // 0x1e
    char pad_1f[0x1];
    System::Action_1_System::Boolean_* OnTrgDecideChanged; // 0x20
    System::Action* OnHoldGaugeCompleted; // 0x28
}; // Size: 0x30
#pragma pack(pop)
