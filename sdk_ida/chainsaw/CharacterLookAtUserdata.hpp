#pragma once
#include "..\via\Range.hpp"
#include ".\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::CharacterLookAtUserdata : public chainsaw::AppUserdataBase {
public:
    via::Range _LookAtIgnorePitchRange_Default; // 0x20
    via::Range _LookAtIgnorePitchRange_Battle; // 0x38
}; // Size: 0x50
#pragma pack(pop)
