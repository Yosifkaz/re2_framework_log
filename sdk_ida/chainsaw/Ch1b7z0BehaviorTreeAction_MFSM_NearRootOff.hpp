#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_MFSM_NearRootOff : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float _NearLength; // 0x28
    char pad_2c[0x4];
    System::Guid _RootApplyEventId_k__BackingField; // 0x30
}; // Size: 0x50
#pragma pack(pop)
