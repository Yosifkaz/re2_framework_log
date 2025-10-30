#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::ShopItemModelMoveParam : public chainsaw::AppObjectBase {
public:
    int32_t ItemID; // 0x10
    char pad_14[0xc];
    via::vec3 MoveStartPosition; // 0x20
    char pad_3c[0x4];
    via::Quaternion Rotation; // 0x40
    float MoveTime; // 0x60
    char pad_64[0x4];
    via::AnimationCurve* ItemModelMoveCurve; // 0x68
}; // Size: 0x70
#pragma pack(pop)
