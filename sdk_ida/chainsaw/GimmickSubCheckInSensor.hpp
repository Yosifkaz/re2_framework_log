#pragma once
#include ".\AppBehaviorBase.hpp"
class via::GameObject;
class System::Action_1_via::GameObject_;
#pragma pack(push, 1)
class chainsaw::GimmickSubCheckInSensor : public chainsaw::AppBehaviorBase {
public:
    int32_t _Kind; // 0x50
    int32_t _ColID; // 0x54
    int32_t _Cnt; // 0x58
    char pad_5c[0x4];
    via::GameObject* _Target; // 0x60
    System::Action_1_via::GameObject_* OnContact; // 0x68
    System::Action_1_via::GameObject_* OnOverlapping; // 0x70
    System::Action_1_via::GameObject_* OnSeparate; // 0x78
}; // Size: 0x80
#pragma pack(pop)
