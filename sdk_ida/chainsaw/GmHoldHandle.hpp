#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
class chainsaw::InteractTriggerUseItem;
class chainsaw::CustomGmCheckLeaveAshley;
class chainsaw::MotionJackSupplier;
class CameraBase;
class chainsaw::GmHoldHandle;
class AccessoryDataFloat;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::Context;
class via::GameObject;
class chainsaw::ContextID;
class chainsaw::SequenceTrackUpdater;
class chainsaw::PlayerBaseContext;
class via::motion::MotionFsm2;
class System::String;
class chainsaw::InteractTriggerKey;
class chainsaw::PortrayalSettings;
class chainsaw::ClapperboardSettings;
class System::Func_1_System::Boolean_;
class chainsaw::SoundContainerApp;
class chainsaw::GmOptionSleep;
class chainsaw::PortrayalSettingSelecter;
class via::Joint;
class via::motion::TreeLayer;
#pragma pack(push, 1)
class chainsaw::GmHoldHandle : public chainsaw::GmOMUnitBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass103_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractTriggerUseItem* tr_useitem; // 0x10
        chainsaw::GmHoldHandle* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass103_1 {
    public:
        char pad_0[0x10];
        chainsaw::Context* user; // 0x10
        chainsaw::GmHoldHandle* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass115_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmHoldHandle* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x30
        System::Guid seq_handle; // 0x38
    }; // Size: 0x58

    class CallbackIndex__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class HelperParam__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class HelperParam : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine_; // 0x90
    int32_t _Rno0_k__BackingField; // 0x94
    bool _EndAutoWalk; // 0x98
    char pad_99[0x7];
    System::String* _MapName; // 0xa0
    bool _EternalReduce; // 0xa8
    char pad_a9[0x3];
    float _ReduceProcess; // 0xac
    float _ReduceProcessLv2; // 0xb0
    float _ReduceProcessLv3; // 0xb4
    int32_t _CycleNum; // 0xb8
    float _RotationRate; // 0xbc
    float _RotationRateF; // 0xc0
    bool _NoHandle; // 0xc4
    bool _Pickable; // 0xc5
    char pad_c6[0x2];
    float _PickTime; // 0xc8
    bool _CantUseInReducing; // 0xcc
    char pad_cd[0x3];
    System::String* _HandleJointName; // 0xd0
    bool _FlipHoldGauge; // 0xd8
    bool _NPCOrder; // 0xd9
    bool _IsPartnerGimmickUseCheck; // 0xda
    char pad_db[0x5];
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0xe0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xe8
    chainsaw::PortrayalSettings* _Portrayal; // 0xf0
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xf8
    chainsaw::SoundContainerApp* _Snd; // 0x100
    chainsaw::GmOptionSleep* _OptSleep; // 0x108
    chainsaw::CustomGmCheckLeaveAshley* _CheckLeave; // 0x110
    chainsaw::PortrayalSettingSelecter* _Selecter; // 0x118
    chainsaw::InteractTriggerKey* _KeyPower; // 0x120
    chainsaw::InteractTriggerKey* _KeyCancel; // 0x128
    via::GameObject* _HandleObj; // 0x130
    via::Joint* _HandleJoint; // 0x138
    via::motion::MotionFsm2* _HandleMotFsm; // 0x140
    via::motion::TreeLayer* _HandleMotLayer; // 0x148
    float _CurRotationRate; // 0x150
    char pad_154[0x4];
    chainsaw::GimmickContext::AccessoryDataFloat* _ProcessValue; // 0x158
    bool _HasCallSndReverse; // 0x160
    char pad_161[0x3];
    float _RotationHandleOld; // 0x164
    bool _HasPlayedCamera; // 0x168
    bool _IsMultiRelated; // 0x169
    bool _MotSeqStopB; // 0x16a
    char pad_16b[0x5];
    System::Func_1_System::Boolean_* _CheckNPCNoCancel; // 0x170
    chainsaw::ContextID* _PickRequest; // 0x178
    bool _HasRequestedPick; // 0x180
    char pad_181[0x3];
    float _PickTimer; // 0x184
    chainsaw::ClapperboardMediator::CameraBase* _CameraData; // 0x188
    chainsaw::SequenceTrackUpdater* _SeqUpdator; // 0x190
    System::Guid _SeqHandle; // 0x198
}; // Size: 0x1b8
#pragma pack(pop)
