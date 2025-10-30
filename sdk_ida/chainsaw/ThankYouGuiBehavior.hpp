#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\System\Enum.hpp"
class System::Action;
#pragma pack(push, 1)
class chainsaw::ThankYouGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action* OnDecide; // 0x10
        System::Action* OnClosed; // 0x18
    }; // Size: 0x20

    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::ThankYouGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    bool IsRequestedFadeOut; // 0x1f8
    char pad_1f9[0x7];
}; // Size: 0x200
#pragma pack(pop)
