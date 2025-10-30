#pragma once
#include "..\..\..\System\Guid.hpp"
#include "..\..\AppObjectBase.hpp"
class chainsaw::GeneralGuideGuiBehavior;
#pragma pack(push, 1)
class chainsaw::gui::shop::HoldGuideModule : public chainsaw::AppObjectBase {
public:
    chainsaw::GeneralGuideGuiBehavior* _GuideBehavior; // 0x10
    int32_t _ButtonType; // 0x18
    char pad_1c[0x4];
    System::Guid _GuideMsgId; // 0x20
}; // Size: 0x40
#pragma pack(pop)
