#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::NpcControlConditionBase;
#pragma pack(push, 1)
class chainsaw::NpcControlConditionHolder : public chainsaw::AppObjectBase {
public:
    class Type__ {
    }; // Size: 0x0

    class Type : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _ConditionType; // 0x10
    char pad_14[0x4];
    chainsaw::NpcControlConditionBase* _Condition; // 0x18
}; // Size: 0x20
#pragma pack(pop)
