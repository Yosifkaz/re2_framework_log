#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::KeyTreasureJewelPoint : public chainsaw::AppBehaviorBase {
public:
    class Data : public chainsaw::AppObjectBase {
    public:
        via::Quaternion Rotation; // 0x10
        via::vec3 Scale; // 0x30
    }; // Size: 0x4c

    bool _IsApplyPosition; // 0x50
    bool _IsApplyRotation; // 0x51
    char pad_52[0xe];
    via::Quaternion _ModelRotation; // 0x60
    via::vec3 _ModelScale; // 0x80
}; // Size: 0x9c
#pragma pack(pop)
