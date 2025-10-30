#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::EventPauseSkipGuiBehavior;
#pragma pack(push, 1)
class chainsaw::AutoPauseSystem : public chainsaw::AppObjectBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    bool _IsNeedPause_k__BackingField; // 0x14
    bool _IsWaitSaveResult_k__BackingField; // 0x15
    char pad_16[0x2];
    chainsaw::EventPauseSkipGuiBehavior* _EventPauseSkipGuiBehavior; // 0x18
}; // Size: 0x20
#pragma pack(pop)
