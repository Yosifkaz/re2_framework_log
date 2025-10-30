#pragma once
#include "..\System\Nullable_1_System\Single_.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::EnemyHeadUpdater;
#pragma pack(push, 1)
class chainsaw::EnemyBehaviorTreeAction_InterpolateRelocationPoint : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class InterpolateTargetType__ {
    }; // Size: 0x0

    class InterpolateTargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _InterpolateTarget; // 0x28
    float _InterpolateFrame; // 0x2c
    System::Nullable_1_System::Single_ _InterpolateStartDelayFrame; // 0x30
    bool _IsInterpolatePosition_k__BackingField; // 0x48
    bool _IsInterpolateRotation_k__BackingField; // 0x49
    char pad_4a[0x2];
    System::Nullable_1_System::Single_ _InterpolateStartDelayTimer_k__BackingField; // 0x4c
}; // Size: 0x64
#pragma pack(pop)
