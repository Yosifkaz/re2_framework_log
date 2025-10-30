#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class System::Action;
#pragma pack(push, 1)
class chainsaw::StaffrollDeluxeGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action* callbackOnStartOpen; // 0x10
        System::Action* callbackOnActivated; // 0x18
        System::Action* callbackOnStartClose; // 0x20
        System::Action* callbackOnClosed; // 0x28
    }; // Size: 0x30

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::StaffrollDeluxeGuiBehavior::OpenParam* _OpenParam; // 0x1f0
}; // Size: 0x1f8
#pragma pack(pop)
