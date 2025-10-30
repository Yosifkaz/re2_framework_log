#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\CaseCustomGuiObjectBase.hpp"
class via::gui::Panel;
class chainsaw::gui::AppSelectItem;
#pragma pack(push, 1)
class chainsaw::gui::casecustom::CursorGui : public chainsaw::gui::CaseCustomGuiObjectBase {
public:
    int32_t _CursorType_k__BackingField; // 0x10
    float _ElapsedTime_k__BackingField; // 0x14
    chainsaw::gui::AppSelectItem* _CurrTarget_k__BackingField; // 0x18
    float _AnimationFrameEnd; // 0x20
    char pad_24[0x4];
    via::gui::Panel* _RootPanel; // 0x28
    via::vec3 _StartPos; // 0x30
}; // Size: 0x4c
#pragma pack(pop)
