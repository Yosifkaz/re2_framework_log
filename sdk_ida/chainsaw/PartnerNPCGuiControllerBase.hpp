#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PartnerBaseContext;
class chainsaw::PartnerHeadUpdater;
class chainsaw::PlayerBaseContext;
class chainsaw::PlayerHeadUpdater;
#pragma pack(push, 1)
class chainsaw::PartnerNPCGuiControllerBase : public chainsaw::AppObjectBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x10
    int32_t _TargetPlayerKindID_k__BackingField; // 0x14
    bool _ForceAllOff_k__BackingField; // 0x18
    char pad_19[0x7];
    chainsaw::PartnerBaseContext* _NPCContext; // 0x20
    chainsaw::PartnerHeadUpdater* _PartnerHead; // 0x28
    chainsaw::PlayerBaseContext* _PlayerContext; // 0x30
    chainsaw::PlayerHeadUpdater* _PlayerHead; // 0x38
}; // Size: 0x40
#pragma pack(pop)
