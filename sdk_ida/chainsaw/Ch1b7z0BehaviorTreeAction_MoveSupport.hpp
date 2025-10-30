#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::DampingParam;
class chainsaw::DampingVec3;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_MoveSupport : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    float _MoveSpeed; // 0x28
    char pad_2c[0x4];
    chainsaw::DampingParam* _DampingParam; // 0x30
    System::Guid _RootApplyEventId_k__BackingField; // 0x38
}; // Size: 0x58
#pragma pack(pop)
