#pragma once
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmSpeechConditionData;
class chainsaw::PortrayalSettings;
class chainsaw::GmSpeechConditionData__;
#pragma pack(push, 1)
class chainsaw::CustomGmSpeech : public chainsaw::AppBehaviorBase {
public:
    class __c__DisplayClass6_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmSpeechConditionData* data; // 0x10
    }; // Size: 0x18

    chainsaw::GmSpeechConditionData__* _Data; // 0x50
    chainsaw::PortrayalSettings* _Portrayal; // 0x58
}; // Size: 0x60
#pragma pack(pop)
