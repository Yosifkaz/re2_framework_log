#pragma once
#include "..\..\AppObjectBase.hpp"
#include "..\..\..\System\Enum.hpp"
class chainsaw::PlayerBaseContext;
class FlagChecker;
class chainsaw::FuzzyTutorialSingleSetting;
#pragma pack(push, 1)
class chainsaw::gui::fuzzytutorial::FuzzyTutorialWorkBase : public chainsaw::AppObjectBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsFirstUpdated_k__BackingField; // 0x10
    char pad_11[0x3];
    int32_t _CurrPhase_k__BackingField; // 0x14
    chainsaw::FuzzyTutorialSingleSetting* __Setting_k__BackingField; // 0x18
    chainsaw::PlayerBaseContext* __PlayerContext_k__BackingField; // 0x20
    chainsaw::ScenarioFlagManager::FlagChecker* __FlagChecker_k__BackingField; // 0x28
    float __CurrRepeatInputTime_k__BackingField; // 0x30
    float __CurrNoneInputTime_k__BackingField; // 0x34
}; // Size: 0x38
#pragma pack(pop)
