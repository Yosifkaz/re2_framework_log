#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::StageSettings__;
#pragma pack(push, 1)
class chainsaw::SoundSupportUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::StageSettings__* _StageSettings; // 0x20
}; // Size: 0x28
#pragma pack(pop)
