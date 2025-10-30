#pragma once
#include "..\..\AppObjectBase.hpp"
class chainsaw::character::ch4fa::MoveData;
class chainsaw::Ch4faHeadUpdaterBase;
#pragma pack(push, 1)
class chainsaw::character::ch4fa::MoveInfo : public chainsaw::AppObjectBase {
public:
    uint32_t _CurrentHash_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::Ch4faHeadUpdaterBase* _OwnerHead_k__BackingField; // 0x18
    chainsaw::character::ch4fa::MoveData* _Data_k__BackingField; // 0x20
    float _AfterAttackHitTimer_k__BackingField; // 0x28
    char pad_2c[0x4];
}; // Size: 0x30
#pragma pack(pop)
