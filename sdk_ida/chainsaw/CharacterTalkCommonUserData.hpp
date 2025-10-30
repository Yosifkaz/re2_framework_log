#pragma once
#include ".\AppUserdataBase.hpp"
class chainsaw::GrowthData__;
class System::Guid__;
class System::String__;
#pragma pack(push, 1)
class chainsaw::CharacterTalkCommonUserData : public chainsaw::AppUserdataBase {
public:
    chainsaw::GrowthData__* _DelayTimeToGrowth; // 0x20
    float _EnableAnswerDistance; // 0x28
    float _MinimumDisplayTime; // 0x2c
    System::Guid__* _SilenceDatas; // 0x30
    System::String__* _SpeakerDatas; // 0x38
}; // Size: 0x40
#pragma pack(pop)
