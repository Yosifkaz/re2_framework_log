#pragma once
#include "..\via\vec3.hpp"
#include ".\KeyTreasureWindowControlBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::KeyTreasureRootObjectController : public chainsaw::KeyTreasureWindowControlBehaviorBase {
public:
    class PositionSetting : public chainsaw::AppObjectBase {
    public:
        int32_t _PositionType; // 0x10
        char pad_14[0xc];
        via::vec3 _Position; // 0x20
    }; // Size: 0x3c

    class PositionSetting__ {
    }; // Size: 0x0

    float _Distance; // 0x54
    chainsaw::KeyTreasureRootObjectController::PositionSetting__* _PositionSettings; // 0x58
}; // Size: 0x60
#pragma pack(pop)
