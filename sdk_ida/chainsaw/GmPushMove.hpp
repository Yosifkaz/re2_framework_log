#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::AutoWalkCharacter;
class via::motion::MotionFsm2;
class chainsaw::GmPushMove;
class via::navigation::AIMapEffector;
class chainsaw::ContextID;
class via::GameObject;
class chainsaw::Context;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::MotionJackSupplier;
class chainsaw::AIMapEffectorApplier;
class chainsaw::ClapperboardSettings;
class chainsaw::GmOptionHide;
class chainsaw::InteractTriggerKey;
#pragma pack(push, 1)
class chainsaw::GmPushMove : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass40_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmPushMove* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::Context* context; // 0x30
    }; // Size: 0x38

    class CallbackIndex__ {
    }; // Size: 0x0

    class CallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::vec3 _IconPosOffset; // 0x90
    char pad_ac[0x4];
    via::vec3 _Move; // 0xb0
    char pad_cc[0x4];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xd0
    via::motion::MotionFsm2* _MotFsm; // 0xd8
    via::navigation::AIMapEffector* _Effector; // 0xe0
    chainsaw::AIMapEffectorApplier* _EffApplier; // 0xe8
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xf0
    chainsaw::GmOptionHide* _Hide; // 0xf8
    bool _LastHide; // 0x100
    char pad_101[0x7];
    chainsaw::InteractTriggerKey* _KeyExecute; // 0x108
    chainsaw::InteractTriggerKey* _KeyCancel; // 0x110
    chainsaw::ContextID* _User; // 0x118
    chainsaw::AutoWalkCharacter* _UserAutoWalk; // 0x120
    uint32_t _CameraPlayID; // 0x128
    char pad_12c[0x4];
    via::vec3 _Position; // 0x130
    char pad_14c[0x14];
}; // Size: 0x160
#pragma pack(pop)
