#pragma once
#include ".\GmAutoDoorBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::MaterialParamAnimatior;
#pragma pack(push, 1)
class chainsaw::GmTimingShutter : public chainsaw::GmAutoDoorBase {
public:
    class SettingDirection__ {
    }; // Size: 0x0

    class SettingDirection : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::MaterialParamAnimatior* _MatAnim; // 0x180
    bool _LampEnable; // 0x188
    bool _Opened; // 0x189
    char pad_18a[0x6];
}; // Size: 0x190
#pragma pack(pop)
