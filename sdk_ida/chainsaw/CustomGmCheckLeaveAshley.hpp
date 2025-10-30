#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::CheckCanCall;
class chainsaw::PortrayalSettings;
class chainsaw::Ch2a1z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::CustomGmCheckLeaveAshley : public chainsaw::AppBehaviorBase {
public:
    class CheckType__ {
    }; // Size: 0x0

    class CheckType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Type; // 0x50
    char pad_54[0x4];
    chainsaw::CheckCanCall* _CheckProcess; // 0x58
    float _HearingDistance; // 0x60
    bool _IsSetPrecondition; // 0x64
    char pad_65[0x3];
    int32_t _StartType; // 0x68
    char pad_6c[0x4];
    chainsaw::CheckCanCall* _CheckPrecondition; // 0x70
    bool _IsCheckStart; // 0x78
    char pad_79[0x7];
    chainsaw::PortrayalSettings* _Portrayal; // 0x80
    chainsaw::Ch2a1z0HeadUpdater* _PartnerHead; // 0x88
}; // Size: 0x90
#pragma pack(pop)
