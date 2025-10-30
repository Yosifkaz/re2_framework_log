#pragma once
#include "..\System\Guid.hpp"
#include ".\GmOption.hpp"
#pragma pack(push, 1)
class chainsaw::GmOptionVoicePipe : public chainsaw::GmOption {
public:
    System::Guid _BreakMessageID; // 0x50
}; // Size: 0x70
#pragma pack(pop)
