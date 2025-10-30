#pragma once
#include "..\System\Enum.hpp"
#include ".\ChainsawGuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\ChainsawGuiCloseParamBase.hpp"
#pragma pack(push, 1)
class chainsaw::AlwaysCenterDotGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class CloseParam : public chainsaw::ChainsawGuiCloseParamBase {
    }; // Size: 0x10

    class OpenParam : public chainsaw::ChainsawGuiOpenParamBase {
    }; // Size: 0x10

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t optionDotID; // 0x1e8
    int32_t optionUIID; // 0x1ec
    int32_t _CurrStep_k__BackingField; // 0x1f0
    bool _OptionFlag_k__BackingField; // 0x1f4
    char pad_1f5[0x3];
    chainsaw::AlwaysCenterDotGuiBehavior::OpenParam* _OpenParam; // 0x1f8
}; // Size: 0x200
#pragma pack(pop)
