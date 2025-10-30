#pragma once
#include ".\CustomSoundSupportBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::CustomSoundSupportDynamicGmFlag : public chainsaw::CustomSoundSupportBase {
public:
    class CorrespondenceType__ {
    }; // Size: 0x0

    class CorrespondenceType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x78
#pragma pack(pop)
