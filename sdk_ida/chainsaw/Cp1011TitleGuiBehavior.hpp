#pragma once
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Cp1011TitleGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    public:
        bool IsToSub; // 0x10
    }; // Size: 0x11

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    public:
        bool IsFromSub; // 0x10
    }; // Size: 0x11

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::Cp1011TitleGuiBehavior::OpenParam* _OpenParam; // 0x1f0
}; // Size: 0x1f8
#pragma pack(pop)
