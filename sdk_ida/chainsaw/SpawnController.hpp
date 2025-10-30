#pragma once
#include "..\System\Guid.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::FlagConditionStrict;
class chainsaw::FlagCondition;
#pragma pack(push, 1)
class chainsaw::SpawnController : public chainsaw::AppBehaviorBase {
public:
    bool _SpawnEnabled_k__BackingField; // 0x50
    char pad_51[0x3];
    uint32_t _DifficutyParam; // 0x54
    System::Guid _GUID; // 0x58
}; // Size: 0x78
#pragma pack(pop)
