#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch7k0z0BehaviorTreeAction_RequestEffect : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    bool _IsSmokeStopMode; // 0x28
    bool _RequestSmoke_k__BackingField; // 0x29
    bool _RequestedParrySpark_k__BackingField; // 0x2a
    char pad_2b[0x5];
    System::Guid _TaskGuid_k__BackingField; // 0x30
}; // Size: 0x50
#pragma pack(pop)
