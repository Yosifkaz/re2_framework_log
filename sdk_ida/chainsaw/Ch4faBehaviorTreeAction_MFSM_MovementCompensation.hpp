#pragma once
#include "..\via\vec3.hpp"
#include ".\Ch4faBehaviorTreeAction_MFSM_Base.hpp"
#include "..\via\Quaternion.hpp"
class System::Collections::Generic::List_1_via::vec3_;
#pragma pack(push, 1)
class chainsaw::Ch4faBehaviorTreeAction_MFSM_MovementCompensation : public chainsaw::Ch4faBehaviorTreeAction_MFSM_Base {
public:
    float _KeepDistance; // 0x78
    bool _Enabled; // 0x7c
    bool _IsSetupMoveInfo; // 0x7d
    bool _IsCalcMoveCompensation; // 0x7e
    char pad_7f[0x1];
    via::vec3 _MoveTargetPos; // 0x80
    char pad_9c[0x4];
    float _PathDistance; // 0xa0
    bool _IsRotate; // 0xa4
    char pad_a5[0xb];
    via::Quaternion _DeltaRotation; // 0xb0
}; // Size: 0xd0
#pragma pack(pop)
