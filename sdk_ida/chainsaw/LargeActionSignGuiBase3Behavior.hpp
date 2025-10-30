#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ActionSignPartsControl;
class System::Collections::Generic::List_1_System::String_;
class chainsaw::ActionSignGuiBuilder;
#pragma pack(push, 1)
class chainsaw::LargeActionSignGuiBase3Behavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::ActionSignPartsControl* _PartsControl_k__BackingField; // 0x1f0
    chainsaw::ActionSignGuiBuilder* _Builder_k__BackingField; // 0x1f8
    int32_t _CurrActionType_k__BackingField; // 0x200
    char pad_204[0x4];
    System::Collections::Generic::List_1_System::String_* _CurrActionGuideTags_k__BackingField; // 0x208
    float _RemainingTimeSec; // 0x210
    float _LastOpenCallTime; // 0x214
}; // Size: 0x218
#pragma pack(pop)
