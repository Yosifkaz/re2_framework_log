#pragma once
#include "..\System\Guid.hpp"
#include ".\GmCorrelatedThroughShutter.hpp"
#pragma pack(push, 1)
class chainsaw::GmCh1d0z0Shutter : public chainsaw::GmCorrelatedThroughShutter {
public:
    char pad_1ac[0x4];
    System::Guid _SoundSupportMessageID; // 0x1b0
}; // Size: 0x1d0
#pragma pack(pop)
