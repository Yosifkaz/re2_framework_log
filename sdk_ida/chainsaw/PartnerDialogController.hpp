#pragma once
#include ".\DialogControllerBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Timer;
class chainsaw::PartnerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::PartnerDialogController : public chainsaw::DialogControllerBase {
public:
    class ShakingHeadState__ {
    }; // Size: 0x0

    class ShakingHeadState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::PartnerHeadUpdater* _PartnerHead_k__BackingField; // 0xa0
    chainsaw::Timer* __SpeakingTimer_k__BackingField; // 0xa8
    int32_t _CurrentShakingHeadState; // 0xb0
    char pad_b4[0x4];
}; // Size: 0xb8
#pragma pack(pop)
