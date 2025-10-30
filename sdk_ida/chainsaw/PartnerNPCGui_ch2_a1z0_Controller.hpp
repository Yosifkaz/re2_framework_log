#pragma once
#include "..\System\Nullable_1_System\Single_.hpp"
#include ".\PartnerNPCGuiControllerBase.hpp"
class chainsaw::GuiPartnerNPCCautionController;
#pragma pack(push, 1)
class chainsaw::PartnerNPCGui_ch2_a1z0_Controller : public chainsaw::PartnerNPCGuiControllerBase {
public:
    bool _IsPartnerUsingCancelableGimmick; // 0x40
    char pad_41[0x3];
    int32_t _NPCState_k__BackingField; // 0x44
    int32_t _CurrNPCIconState_k__BackingField; // 0x48
    int32_t _NPCSituation_k__BackingField; // 0x4c
    chainsaw::GuiPartnerNPCCautionController* _cautionController_k__BackingField; // 0x50
    int32_t _ForceNPCStateFlag_k__BackingField; // 0x58
    int32_t _ForceNPCSituationFlag_k__BackingField; // 0x5c
    System::Nullable_1_System::Single_ _ForceGaugeRate; // 0x60
    float InterpolateRateDelta; // 0x78
    float InitInterpolateRate; // 0x7c
    int32_t easeType; // 0x80
    bool IsEnablePostEffect; // 0x84
    char pad_85[0x3];
}; // Size: 0x88
#pragma pack(pop)
