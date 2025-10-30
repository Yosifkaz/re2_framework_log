#pragma once
#include ".\TimerBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Timer : public chainsaw::TimerBase {
public:
    class FunctionType__ {
    }; // Size: 0x0

    class FunctionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _CompleteTrigger_k__BackingField; // 0x18
    char pad_19[0x3];
    int32_t _Type; // 0x1c
    float _TransitTime; // 0x20
    bool _Completed; // 0x24
    char pad_25[0x3];
    int32_t _CompletedCount; // 0x28
}; // Size: 0x2c
#pragma pack(pop)
