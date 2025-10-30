#pragma once
#include "..\..\AppObjectBase.hpp"
class System::UInt32__;
#pragma pack(push, 1)
class chainsaw::character::ch4fa::AttackHistory : public chainsaw::AppObjectBase {
public:
    float _LastAttackTimer_k__BackingField; // 0x10
    int32_t _CurrentIndex_k__BackingField; // 0x14
    System::UInt32__* _History_k__BackingField; // 0x18
}; // Size: 0x20
#pragma pack(pop)
