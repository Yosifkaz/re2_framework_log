#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::BlowMotionControlUserData;
class chainsaw::Timer;
class via::GameObject;
class via::Joint;
class chainsaw::BlowMotionDecelerateParam;
class chainsaw::DampingFloat;
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::BlowMotionController : public chainsaw::AppObjectBase {
public:
    class BlowStateMode__ {
    }; // Size: 0x0

    class BlowStateMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::BlowMotionControlUserData* __UserData_k__BackingField; // 0x10
    chainsaw::BlowMotionDecelerateParam* _BlowDecelerateParam_k__BackingField; // 0x18
    bool _IsBurst_k__BackingField; // 0x20
    char pad_21[0x3];
    int32_t _State_k__BackingField; // 0x24
    uint32_t _BlowBankId; // 0x28
    uint32_t _BlowMotionId; // 0x2c
    bool _IsSetuped; // 0x30
    char pad_31[0x7];
    via::Joint* _root; // 0x38
    chainsaw::DampingFloat* _WallHitMoveApplyRate; // 0x40
    chainsaw::DampingFloat* _SlopeHitMoveApplyRate; // 0x48
    bool _PrevIsBurst; // 0x50
    bool _CurrentIsBurst; // 0x51
    bool _IsDecelerate; // 0x52
    char pad_53[0x5];
    via::GameObject* _Owner; // 0x58
    via::motion::Motion* _Motion; // 0x60
    float _CurrentWallDecelerateValue; // 0x68
    float _CurrentSlopeDecelerateValue; // 0x6c
    bool _UseExtraParam; // 0x70
    char pad_71[0x3];
    float __HitHorAngleDeg_k__BackingField; // 0x74
    float __HitVerAngleDeg_k__BackingField; // 0x78
    float __HitTargetAngleDeg_k__BackingField; // 0x7c
    chainsaw::Timer* __WallCorrectTimer_k__BackingField; // 0x80
    bool __WallHitCorrectRotation_k__BackingField; // 0x88
    char pad_89[0x7];
    via::Quaternion __StartRotation_k__BackingField; // 0x90
    via::vec3 _originalVec_k__BackingField; // 0xb0
    char pad_cc[0x4];
    via::vec3 _wallDampedVec_k__BackingField; // 0xd0
    char pad_ec[0x4];
    bool _IsBlowDirCorrect; // 0xf0
    char pad_f1[0xf];
    via::vec3 _BurstDir_k__BackingField; // 0x100
    bool _useRotationModeTick_k__BackingField; // 0x11c
    char pad_11d[0x3];
}; // Size: 0x120
#pragma pack(pop)
