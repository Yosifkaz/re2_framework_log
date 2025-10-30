#pragma once
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::FileRadioLogGetClientBase : public chainsaw::AppObjectBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t CurrPhase; // 0x10
    bool _IsRequestMediate_k__BackingField; // 0x14
    bool IsStartMediateTask; // 0x15
    char pad_16[0x2];
}; // Size: 0x18
#pragma pack(pop)
