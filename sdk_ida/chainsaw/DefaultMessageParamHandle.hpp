#pragma once
#include "gui\MessageParamHandleBase.hpp"
class Data;
class chainsaw::SoundDependentDialogOption;
class Data;
#pragma pack(push, 1)
class chainsaw::DefaultMessageParamHandle : public chainsaw::gui::MessageParamHandleBase {
public:
    chainsaw::SoundDependentDialogOption* __SoundDependentDialogOntion_k__BackingField; // 0x88
    int32_t _CurrTargetSoundIndex_k__BackingField; // 0x90
    int32_t _CurrTargetDispIndex_k__BackingField; // 0x94
    chainsaw::gui::MessageSoundParam::Data* __CurrSoundParamData_k__BackingField; // 0x98
    bool __IsSoundEnded_k__BackingField; // 0xa0
    bool __IsSoundDependentEnd_k__BackingField; // 0xa1
    bool __IsEndSpeakingTube_k__BackingField; // 0xa2
    char pad_a3[0x5];
    chainsaw::gui::MessageOptionParam::Data* _CurrOption; // 0xa8
    bool _IsAdjusted; // 0xb0
    char pad_b1[0x7];
}; // Size: 0xb8
#pragma pack(pop)
