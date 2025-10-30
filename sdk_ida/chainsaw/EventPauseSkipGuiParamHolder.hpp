#pragma once
#include ".\GuiParamHolderBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::EventPauseSkipGuiParamHolder : public chainsaw::GuiParamHolderBase {
public:
    class OpenWaitTimeParams : public chainsaw::AppObjectBase {
    public:
        float _OpenWaitTime_Event; // 0x10
        float _OpenWaitTime_Conv; // 0x14
        float _OpenWaitTime_EndCredits; // 0x18
    }; // Size: 0x1c

    int32_t _GuiType_k__BackingField; // 0x10
    float _GuideDispTime; // 0x14
    float _SkipButtonHoldTime; // 0x18
    float _SkipFadeOutTime; // 0x1c
    float _SkipFadeWaitTime; // 0x20
    float _SkipFadeInTime; // 0x24
    chainsaw::EventPauseSkipGuiParamHolder::OpenWaitTimeParams* _OpenWaitTimeParam; // 0x28
}; // Size: 0x30
#pragma pack(pop)
