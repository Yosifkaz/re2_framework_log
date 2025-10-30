#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class System::Collections::Generic::List_1_via::GameObject_;
#pragma pack(push, 1)
class chainsaw::EnhancedModePartsSwapper : public chainsaw::AppBehaviorBase {
public:
    class ModeCategory__ {
    }; // Size: 0x0

    class ModeCategory : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Collections::Generic::List_1_via::GameObject_* EnhancedOnlyParts; // 0x50
    System::Collections::Generic::List_1_via::GameObject_* StandardOnlyParts; // 0x58
    bool EnhancedSetting; // 0x60
    char pad_61[0x7];
}; // Size: 0x68
#pragma pack(pop)
