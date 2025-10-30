#pragma once
#include "..\via\GameObjectRef.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::KeyTreasureJewelPoint;
#pragma pack(push, 1)
class chainsaw::KeyTreasureJewelPointDataHolder : public chainsaw::AppBehaviorBase {
public:
    class Setting : public chainsaw::AppObjectBase {
    public:
        chainsaw::KeyTreasureJewelPoint* _KeyTreasureJewelPoint_k__BackingField; // 0x10
        int32_t _Kind; // 0x18
        char pad_1c[0x4];
        via::GameObjectRef _TargetObject; // 0x20
    }; // Size: 0x50

    class Setting__ {
    }; // Size: 0x0

    chainsaw::KeyTreasureJewelPointDataHolder::Setting__* _Settings; // 0x50
}; // Size: 0x58
#pragma pack(pop)
