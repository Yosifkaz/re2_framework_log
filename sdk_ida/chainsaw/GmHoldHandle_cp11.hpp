#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PortrayalSettingSelecter;
class chainsaw::InteractTriggerUseItem;
class AccessoryDataFloat;
class CameraBase;
class chainsaw::GmHoldHandle_cp11;
class via::GameObject;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::Context;
class chainsaw::ContextID;
class chainsaw::InteractTriggerKey;
class chainsaw::SoundContainerApp;
class System::Func_1_System::Boolean_;
class chainsaw::PlayerBaseContext;
class via::motion::MotionFsm2;
class System::String;
class chainsaw::MotionJackSupplier;
class chainsaw::CustomGmCheckLeaveAshley;
class chainsaw::PortrayalSettings;
class chainsaw::GmOptionSleep;
class via::Joint;
class via::motion::TreeLayer;
class chainsaw::SequenceTrackUpdater;
class chainsaw::CharacterDynamicMotionBankAttacher;
#pragma pack(push, 1)
class chainsaw::GmHoldHandle_cp11 : public chainsaw::GmOMUnitBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass194_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractTriggerUseItem* tr_useitem; // 0x10
        chainsaw::GmHoldHandle_cp11* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass194_1 {
    public:
        char pad_0[0x10];
        chainsaw::Context* user; // 0x10
        chainsaw::GmHoldHandle_cp11* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass206_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmHoldHandle_cp11* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::PlayerBaseContext* context; // 0x30
    }; // Size: 0x38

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
    System::String* _MapName; // 0x98
    bool _EternalReduce; // 0xa0
    char pad_a1[0x3];
    float _ReduceProcessLv0; // 0xa4
    float _ReduceProcessLv1; // 0xa8
    float _ReduceProcessLv2; // 0xac
    float _ReduceProcessLv3; // 0xb0
    int32_t _CycleNumLv0; // 0xb4
    int32_t _CycleNumLv1; // 0xb8
    int32_t _CycleNumLv2; // 0xbc
    int32_t _CycleNumLv3; // 0xc0
    float _RotationRateF; // 0xc4
    bool _NoHandle; // 0xc8
    bool _Pickable; // 0xc9
    char pad_ca[0x2];
    float _PickTime; // 0xcc
    bool _CantUseInReducing; // 0xd0
    char pad_d1[0x7];
    System::String* _HandleJointName; // 0xd8
    bool _FlipHoldGauge; // 0xe0
    bool _NPCOrder; // 0xe1
    bool _IsOtherGimmickUseCheck; // 0xe2
    char pad_e3[0x5];
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0xe8
    int32_t _HandleItemID; // 0xf0
    char pad_f4[0x4];
    System::String* _HandleConstJointName; // 0xf8
    via::GameObjectRef _HandleTargetRef; // 0x100
    chainsaw::PortrayalSettings* _Portrayal; // 0x130
    chainsaw::SoundContainerApp* _Snd; // 0x138
    chainsaw::GmOptionSleep* _OptSleep; // 0x140
    chainsaw::CustomGmCheckLeaveAshley* _CheckLeave; // 0x148
    chainsaw::PortrayalSettingSelecter* _Selecter; // 0x150
    chainsaw::InteractTriggerKey* _KeyPower; // 0x158
    chainsaw::InteractTriggerKey* _KeyCancel; // 0x160
    via::GameObject* _HandleObj; // 0x168
    via::Joint* _HandleJoint; // 0x170
    via::motion::MotionFsm2* _HandleMotFsm; // 0x178
    via::motion::TreeLayer* _HandleMotLayer; // 0x180
    float _CurRotationRate; // 0x188
    char pad_18c[0x4];
    chainsaw::GimmickContext::AccessoryDataFloat* _ProcessValue; // 0x190
    bool _HasCallSndReverse; // 0x198
    char pad_199[0x3];
    float _RotationHandleOld; // 0x19c
    bool _IsMultiRelated; // 0x1a0
    bool _MotSeqStopB; // 0x1a1
    bool _HasRequestedPick; // 0x1a2
    char pad_1a3[0x5];
    chainsaw::SequenceTrackUpdater* _SeqUpdator; // 0x1a8
    System::Guid _SeqGmTimingHandle; // 0x1b0
    chainsaw::CharacterDynamicMotionBankAttacher* _ChDynamicMotAttacher; // 0x1d0
    chainsaw::ContextID* _PickRequest; // 0x1d8
    float _PickTimer; // 0x1e0
    bool _EndAutoWalk; // 0x1e4
    char pad_1e5[0x3];
    via::GameObject* _HandleTarget; // 0x1e8
    float _CurrReduceProcess; // 0x1f0
    float _ReduceCorrection; // 0x1f4
    int32_t _CurrCycleNum; // 0x1f8
    uint32_t _CameraPlayID; // 0x1fc
    chainsaw::ClapperboardMediator::CameraBase* _CameraData; // 0x200
}; // Size: 0x208
#pragma pack(pop)
