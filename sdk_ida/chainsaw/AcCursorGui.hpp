#pragma once
#include "..\via\vec3.hpp"
#include "gui\AppGuiObjectBase.hpp"
class via::gui::Panel;
class chainsaw::AttacheCaseHudParamHolder;
#pragma pack(push, 1)
class chainsaw::AcCursorGui : public chainsaw::gui::AppGuiObjectBase {
public:
    int32_t _CursorType_k__BackingField; // 0x10
    float _ElapsedTime_k__BackingField; // 0x14
    char pad_18[0x8];
    via::vec3 __StartPos_k__BackingField; // 0x20
    char pad_3c[0x4];
    via::vec3 __TargetOffset_k__BackingField; // 0x40
    char pad_5c[0x4];
    via::gui::Panel* _PutInIconPanel; // 0x60
    via::gui::Panel* _PutInSlotPanel; // 0x68
    chainsaw::AttacheCaseHudParamHolder* _AttacheCaseHudParamHolder; // 0x70
    char pad_78[0x8];
}; // Size: 0x80
#pragma pack(pop)
