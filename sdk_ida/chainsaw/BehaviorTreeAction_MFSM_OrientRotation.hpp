#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::DampingRangeFloat;
class via::GameObject;
class chainsaw::CharacterBodyUpdater;
class chainsaw::DampingParam;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_OrientRotation : public chainsaw::BehaviorTreeActionBase {
public:
    class DirectionType__ {
    }; // Size: 0x0

    class DirectionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::DampingRangeFloat* _DampingAngle_k__BackingField; // 0x20
    via::GameObject* _OwnerGameObject_k__BackingField; // 0x28
    float _ElapsedSecond_k__BackingField; // 0x30
    bool _EnabledTracks_k__BackingField; // 0x34
    char pad_35[0x3];
    int32_t _RotationJointIndex_k__BackingField; // 0x38
    bool _Jacked_k__BackingField; // 0x3c
    bool _EnabledUpdateRotation_k__BackingField; // 0x3d
    char pad_3e[0x2];
    System::Guid _LayerUpdatedEventId_k__BackingField; // 0x40
    char pad_60[0x8];
    int32_t _ExpressionID_k__BackingField; // 0x68
    int32_t _Type; // 0x6c
    chainsaw::DampingParam* _Param; // 0x70
    uint32_t _RotationJointHash; // 0x78
    char pad_7c[0x4];
}; // Size: 0x80
#pragma pack(pop)
