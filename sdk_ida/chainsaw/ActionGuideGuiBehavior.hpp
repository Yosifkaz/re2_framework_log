#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class System::String__;
class chainsaw::GuiLifeTimer;
class via::gui::Text;
#pragma pack(push, 1)
class chainsaw::ActionGuideGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        int32_t ActionType; // 0x10
        int32_t TargetType; // 0x14
        int32_t TargetCharaID; // 0x18
        char pad_1c[0x4];
        System::String__* FrontTags; // 0x20
    }; // Size: 0x28

    int32_t _CurrActionType_k__BackingField; // 0x1e8
    int32_t _PrevActionType_k__BackingField; // 0x1ec
    int32_t _CurrTargetType_k__BackingField; // 0x1f0
    int32_t _PrevTargetType_k__BackingField; // 0x1f4
    int32_t _CurrTargetCharaID_k__BackingField; // 0x1f8
    int32_t _PrevTargetCharaID_k__BackingField; // 0x1fc
    System::String__* _CurrFrontTags_k__BackingField; // 0x200
    System::String__* _PrevFrontTags_k__BackingField; // 0x208
    float _RemainingDisplayTime_k__BackingField; // 0x210
    uint32_t _RequestedFrame_k__BackingField; // 0x214
    chainsaw::GuiLifeTimer* LifeTimer; // 0x218
    via::gui::Text* _GuideText; // 0x220
}; // Size: 0x228
#pragma pack(pop)
