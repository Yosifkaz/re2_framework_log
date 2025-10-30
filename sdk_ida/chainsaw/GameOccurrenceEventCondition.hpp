#pragma once
#include ".\AppObjectBase.hpp"
class System::String;
class chainsaw::GameOccurrenceEventTestHolder__;
#pragma pack(push, 1)
class chainsaw::GameOccurrenceEventCondition : public chainsaw::AppObjectBase {
public:
    int32_t _Type; // 0x10
    bool _CheckSource; // 0x14
    char pad_15[0x3];
    System::String* _SourceCondition; // 0x18
    uint32_t _SourceConditionHashCode; // 0x20
    int32_t _SourceConditionEnumValue; // 0x24
    bool _CheckTarget; // 0x28
    char pad_29[0x7];
    System::String* _TargetCondition; // 0x30
    uint32_t _TargetConditionHashCode; // 0x38
    int32_t _TargetConditionEnumValue; // 0x3c
    chainsaw::GameOccurrenceEventTestHolder__* _CheckList; // 0x40
}; // Size: 0x48
#pragma pack(pop)
