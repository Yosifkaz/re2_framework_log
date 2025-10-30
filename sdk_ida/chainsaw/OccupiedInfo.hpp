#pragma once
#include ".\AppObjectBase.hpp"
class System::UInt32__;
class chainsaw::OccupiedAffix__;
class CallbackHolder;
#pragma pack(push, 1)
class chainsaw::OccupiedInfo : public chainsaw::AppObjectBase {
public:
    System::UInt32__* _Users; // 0x10
    chainsaw::OccupiedAffix__* _Affix; // 0x18
    uint8_t _LockBit_k__BackingField; // 0x20
    bool _OverrideSamePriority_k__BackingField; // 0x21
    uint8_t _PriorityLevel_k__BackingField; // 0x22
    uint8_t _Priority_k__BackingField; // 0x23
    char pad_24[0x4];
    System::UInt32__* _Union_k__BackingField; // 0x28
    uint32_t _RequestID_k__BackingField; // 0x30
    char pad_34[0x4];
    chainsaw::OccupiedMediator::CallbackHolder* _CallbackHolder_k__BackingField; // 0x38
}; // Size: 0x40
#pragma pack(pop)
