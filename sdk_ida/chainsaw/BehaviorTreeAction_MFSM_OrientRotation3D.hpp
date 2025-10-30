#pragma once
#include "..\System\Guid.hpp"
#include ".\BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::DampingQuat;
class via::GameObject;
class chainsaw::CharacterBodyUpdater;
class chainsaw::DampingParam;
#pragma pack(push, 1)
class chainsaw::BehaviorTreeAction_MFSM_OrientRotation3D : public chainsaw::BehaviorTreeActionBase {
public:
    class DirectionType__ {
    }; // Size: 0x0

    class DirectionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::DampingQuat* _RotationDamping_k__BackingField; // 0x20
    via::GameObject* _OwnerGameObject_k__BackingField; // 0x28
    float _ElapsedSecond_k__BackingField; // 0x30
    bool _EnabledTracks_k__BackingField; // 0x34
    bool _Jacked_k__BackingField; // 0x35
    bool _EnabledUpdateRotation_k__BackingField; // 0x36
    char pad_37[0x1];
    System::Guid _RootApplyEventId_k__BackingField; // 0x38
    char pad_58[0x8];
    int32_t _ExpressionID_k__BackingField; // 0x60
    int32_t _Type; // 0x64
    chainsaw::DampingParam* _Param; // 0x68
}; // Size: 0x70
#pragma pack(pop)
