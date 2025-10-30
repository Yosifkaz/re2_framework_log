#pragma once
#include "..\System\Enum.hpp"
#include ".\AttacheCaseResourceHolderBase.hpp"
#pragma pack(push, 1)
class chainsaw::AttacheCaseLightResourceHolder : public chainsaw::AttacheCaseResourceHolderBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrPhase_k__BackingField; // 0x60
}; // Size: 0x64
#pragma pack(pop)
