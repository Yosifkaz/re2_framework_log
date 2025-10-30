#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::IntelligentActionConditionBase;
#pragma pack(push, 1)
class chainsaw::IntelligentActionCondition : public chainsaw::AppObjectBase {
public:
    class EvaluateType__ {
    }; // Size: 0x0

    class EvaluateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Type; // 0x10
    char pad_14[0x4];
    chainsaw::IntelligentActionConditionBase* _Condition; // 0x18
}; // Size: 0x20
#pragma pack(pop)
