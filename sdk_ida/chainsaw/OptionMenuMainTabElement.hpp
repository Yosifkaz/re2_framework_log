#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::OptionMenuMainTabElement : public chainsaw::AppObjectBase {
public:
    int32_t _MenuKind_k__BackingField; // 0x10
    char pad_14[0x4];
    System::Guid _CaptionMsgID_k__BackingField; // 0x18
}; // Size: 0x38
#pragma pack(pop)
