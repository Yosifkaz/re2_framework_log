#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::posteffect::PostEffectController;
#pragma pack(push, 1)
class chainsaw::GuiPartnerNPCCautionController : public chainsaw::AppObjectBase {
public:
    int32_t _CurrPostEffectCondition_k__BackingField; // 0x10
    char pad_14[0x4];
    chainsaw::posteffect::PostEffectController* postEffectController; // 0x18
}; // Size: 0x20
#pragma pack(pop)
