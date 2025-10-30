#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::OptionMenuItemBase : public chainsaw::AppObjectBase {
public:
    float NORMAL_TEXT_SIZE_X; // 0x10
    float RENET_TEXT_SIZE_X; // 0x14
    bool _IsEnable_k__BackingField; // 0x18
    char pad_19[0x7];
    System::Guid _CaptionMsgID_k__BackingField; // 0x20
    int32_t _GuideButtonTypeID_k__BackingField; // 0x40
    bool _IsSubContent_k__BackingField; // 0x44
    bool _IsDrawThresholdLine_k__BackingField; // 0x45
    bool _EnableSelect_k__BackingField; // 0x46
    char pad_47[0x9];
}; // Size: 0x50
#pragma pack(pop)
