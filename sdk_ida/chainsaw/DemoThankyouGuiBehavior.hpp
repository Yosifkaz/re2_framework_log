#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
class System::Action;
#pragma pack(push, 1)
class chainsaw::DemoThankyouGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        System::Action* CallBackOnClosed; // 0x10
        System::Action* FadeOut; // 0x18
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
    chainsaw::DemoThankyouGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    bool _IsFirstGuideShow; // 0x1f8
    char pad_1f9[0x7];
}; // Size: 0x200
#pragma pack(pop)
