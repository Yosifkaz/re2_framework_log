#pragma once
#include "..\via\vec3.hpp"
#include "gui\AppGuiObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::AcGuiObjectBase : public chainsaw::gui::AppGuiObjectBase {
public:
    bool _IsDirty_k__BackingField; // 0x10
    char pad_11[0x3];
    float _ElapsedTime_k__BackingField; // 0x14
    float __LerpTime_k__BackingField; // 0x18
    char pad_1c[0x4];
    via::vec3 __StartPos_k__BackingField; // 0x20
    char pad_3c[0x10];
}; // Size: 0x4c
#pragma pack(pop)
