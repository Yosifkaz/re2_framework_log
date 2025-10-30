#pragma once
#include "..\via\mat4.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::CustomLevel_DropLeonChp1_1Item : public chainsaw::AppBehaviorBase {
public:
    class ItemPosition : public chainsaw::AppObjectBase {
    public:
        via::mat4 Coord; // 0x10
    }; // Size: 0x60

    class ItemPosition__ {
    }; // Size: 0x0

    int32_t _Stage; // 0x50
    char pad_54[0x4];
    chainsaw::CustomLevel_DropLeonChp1_1Item::ItemPosition__* _Positions; // 0x58
}; // Size: 0x60
#pragma pack(pop)
