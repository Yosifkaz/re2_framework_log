#pragma once
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::SoundSupportSoundLinkSetting : public chainsaw::AppObjectBase {
public:
    uint32_t _TargetMsgIdHash; // 0x10
    char pad_14[0x4];
    System::String* _TargetSoundName; // 0x18
    System::Guid _SoundSupportMsgId; // 0x20
}; // Size: 0x40
#pragma pack(pop)
