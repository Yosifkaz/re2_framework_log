#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::IntelligentActionType__;
#pragma pack(push, 1)
class chainsaw::IntelligentActionProperty : public chainsaw::AppObjectBase {
public:
    uint32_t _ActionHash; // 0x10
    uint32_t _Priority; // 0x14
    int32_t _Category; // 0x18
    int32_t _ActionLayer; // 0x1c
    chainsaw::IntelligentActionType__* _InhibitAction; // 0x20
    chainsaw::IntelligentActionType__* _SameAction; // 0x28
    int32_t _Attribute; // 0x30
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)
