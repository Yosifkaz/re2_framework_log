#pragma once
#include ".\SoundManagerSettingsBase.hpp"
class via::simplewwise::BankResourceHolder;
class System::UInt32__;
#pragma pack(push, 1)
class soundlib::SoundManagerSettings : public soundlib::SoundManagerSettingsBase {
public:
    uint8_t _SrcPositionUpdateFreq; // 0x20
    uint8_t _GameParameterUpdateFrame; // 0x21
    bool _BypassGameParameterInterpolationOnPlay; // 0x22
    char pad_23[0x1];
    uint32_t _GeneratorClosestUpdateFreq; // 0x24
    via::simplewwise::BankResourceHolder* _SystemBank; // 0x28
    uint32_t _SystemBankId; // 0x30
    uint32_t _PauseAllEvent; // 0x34
    uint32_t _ResumeAllEvent; // 0x38
    uint32_t _PlayPositionGetterSilentEvent; // 0x3c
    System::UInt32__* _VolGameParIdList; // 0x40
}; // Size: 0x48
#pragma pack(pop)
