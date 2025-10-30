#pragma once
#include ".\PartnerNPCGuiControllerBase.hpp"
class chainsaw::Ch2a3z0HeadUpdater;
#pragma pack(push, 1)
class chainsaw::PartnerNPCGui_ch2_a3z0_Controller : public chainsaw::PartnerNPCGuiControllerBase {
public:
    int32_t _CurrHudType_k__BackingField; // 0x40
    char pad_44[0x4];
    chainsaw::Ch2a3z0HeadUpdater* PartnerHead; // 0x48
}; // Size: 0x50
#pragma pack(pop)
