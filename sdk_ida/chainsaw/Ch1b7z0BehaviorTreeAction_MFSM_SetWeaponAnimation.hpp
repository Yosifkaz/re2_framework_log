#pragma once
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_MFSM_SetWeaponAnimation : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    uint32_t _StateNameHash; // 0x28
    char pad_2c[0x4];
    System::String* _StateName; // 0x30
    float _InterpolationFrame; // 0x38
    int32_t _NextWeaponId; // 0x3c
    bool _AutoAnimationSet; // 0x40
    char pad_41[0x7];
    System::Guid __TransitionEventId_k__BackingField; // 0x48
}; // Size: 0x68
#pragma pack(pop)
