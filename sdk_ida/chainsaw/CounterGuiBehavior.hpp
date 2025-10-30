#pragma once
#include ".\GuiOpenParamBase.hpp"
#include ".\ChainsawGuiBehaviorBase.hpp"
#include ".\GuiCloseParamBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::CounterGuiBehavior : public chainsaw::ChainsawGuiBehaviorBase {
public:
    class OpenParam : public chainsaw::GuiOpenParamBase {
    }; // Size: 0x10

    class CloseParam : public chainsaw::GuiCloseParamBase {
    }; // Size: 0x10

    class TabKind__ {
    }; // Size: 0x0

    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class TabKind : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrStep_k__BackingField; // 0x1e8
    char pad_1ec[0x4];
    chainsaw::CounterGuiBehavior::OpenParam* _OpenParam; // 0x1f0
    chainsaw::CounterGuiBehavior::CloseParam* _CloseParam; // 0x1f8
}; // Size: 0x200
#pragma pack(pop)
