#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class via::userdata::VariableBoolHandle;
class via::AnimationCurve;
class chainsaw::AsyncCastRay;
class chainsaw::Timer;
class via::navigation::NavigationSurface;
#pragma pack(push, 1)
class chainsaw::Ch1d1z1BehaviorTreeAction_MFSM_Move : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class MoveType__ {
    }; // Size: 0x0

    class MoveType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool IsDetourEnable; // 0x28
    char pad_29[0x7];
    via::AnimationCurve* AngleCurve; // 0x30
    bool IsPushEnable; // 0x38
    char pad_39[0x7];
    System::Guid _GuardFlag; // 0x40
    chainsaw::AsyncCastRay* _CastRay_k__BackingField; // 0x60
    chainsaw::Timer* _GuardTimer_k__BackingField; // 0x68
    uint32_t _CurrentFamilyPosition_k__BackingField; // 0x70
    char pad_74[0x4];
    via::navigation::NavigationSurface* _NavigationSurface_k__BackingField; // 0x78
}; // Size: 0x80
#pragma pack(pop)
