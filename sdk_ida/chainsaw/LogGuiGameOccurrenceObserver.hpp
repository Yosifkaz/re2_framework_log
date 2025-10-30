#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::LogGuiGameOccurrenceObserver : public chainsaw::AppObjectBase {
public:
    class Phase__ {
    }; // Size: 0x0

    class Phase : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ObserverType_k__BackingField; // 0x10
    int32_t _CurrPhase_k__BackingField; // 0x14
}; // Size: 0x18
#pragma pack(pop)
