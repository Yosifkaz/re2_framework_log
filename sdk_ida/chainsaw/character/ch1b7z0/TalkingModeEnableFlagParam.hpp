#pragma once
#include "..\..\..\System\Guid.hpp"
#include "..\..\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::character::ch1b7z0::TalkingModeEnableFlagParam : public chainsaw::AppObjectBase {
public:
    System::Guid _StartFlag; // 0x10
    char pad_30[0x10];
}; // Size: 0x40
#pragma pack(pop)
