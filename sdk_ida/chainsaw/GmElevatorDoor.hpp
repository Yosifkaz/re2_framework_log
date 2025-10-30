#pragma once
#include ".\GmAutoDoorBase.hpp"
class System::Action_1_via::GameObject_;
#pragma pack(push, 1)
class chainsaw::GmElevatorDoor : public chainsaw::GmAutoDoorBase {
public:
    int32_t _FloorIndex; // 0x180
    char pad_184[0x4];
    System::Action_1_via::GameObject_* OnHitAttack; // 0x188
}; // Size: 0x190
#pragma pack(pop)
