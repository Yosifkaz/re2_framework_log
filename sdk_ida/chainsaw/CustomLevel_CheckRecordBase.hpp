#pragma once
#include ".\GlBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class Rule__;
#pragma pack(push, 1)
class chainsaw::CustomLevel_CheckRecordBase : public chainsaw::GlBase {
public:
    class CheckRules : public chainsaw::AppObjectBase {
    public:
        chainsaw::GeneralConditions::Rule__* _Rules; // 0x10
        int32_t _Logic; // 0x18
        char pad_1c[0x4];
    }; // Size: 0x20

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _CurrRoutine_k__BackingField; // 0x50
    char pad_54[0x4];
    chainsaw::CustomLevel_CheckRecordBase::CheckRules* _CheckStartRules; // 0x58
    chainsaw::CustomLevel_CheckRecordBase::CheckRules* _CheckEndRules; // 0x60
}; // Size: 0x68
#pragma pack(pop)
