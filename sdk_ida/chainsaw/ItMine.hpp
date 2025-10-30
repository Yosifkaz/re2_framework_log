#pragma once
#include ".\ItBase.hpp"
class via::physics::Collider;
class chainsaw::DropItem;
#pragma pack(push, 1)
class chainsaw::ItMine : public chainsaw::ItBase {
public:
    via::physics::Collider* _ColAttack; // 0x50
    chainsaw::DropItem* _DropItem; // 0x58
    int32_t _Rno; // 0x60
    bool _IsTouch; // 0x64
    char pad_65[0x3];
    float _Cnt; // 0x68
    char pad_6c[0x4];
}; // Size: 0x70
#pragma pack(pop)
