#pragma once
#include "..\System\Guid.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include "..\System\Enum.hpp"
class System::Action;
#pragma pack(push, 1)
class chainsaw::TitleAnimGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action* CallbackOnStartOpening; // 0x10
        System::Action* CallbackOnClosed; // 0x18
    }; // Size: 0x20

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    System::Guid AdditionalCopyrightMessage; // 0x1f0
}; // Size: 0x210
#pragma pack(pop)
