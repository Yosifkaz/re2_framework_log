#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::SoundSupportMessageLinkSetting : public chainsaw::AppObjectBase {
public:
    uint32_t _TargetMsgIdHash; // 0x10
    char pad_14[0x4];
    System::Guid _TargetMsgId; // 0x18
    char pad_38[0x10];
}; // Size: 0x48
#pragma pack(pop)
