#pragma once
#include ".\Ch1c0SubStateBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0SubState_SiegeMode : public chainsaw::Ch1c0SubStateBase {
public:
    class UnreachableMovingInfo : public via::clr::ManagedObject {
    public:
        class QueryPathState__ {
        }; // Size: 0x0

        class QueryPathState : public System::Enum {
        public:
            int32_t value__; // 0x10
        }; // Size: 0x14

        chainsaw::Timer* _PathQueryIntervalTimer_k__BackingField; // 0x10
        via::GameObject* _TargetGameObject_k__BackingField; // 0x18
        int32_t _CurrentQueryPathState_k__BackingField; // 0x20
        bool _IsForbidCancel_k__BackingField; // 0x24
        char pad_25[0x3];
    }; // Size: 0x28

    float NaviJudgeTimer; // 0x28
    char pad_2c[0x4];
    chainsaw::Ch1c0z0SubState_SiegeMode::UnreachableMovingInfo* _UnreachMovingInfo; // 0x30
}; // Size: 0x38
#pragma pack(pop)
