#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmOptionSleep;
class chainsaw::CustomGmCheckLeaveAshley;
class chainsaw::MotionJackSupplier;
class chainsaw::GmHidingLocker;
class via::OBB__;
class via::GameObject;
class Param;
class chainsaw::ContextID;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::PortrayalSettings;
class via::motion::MotionFsm2;
class chainsaw::HitController;
class chainsaw::PortrayalSettingSelecter;
class chainsaw::InteractTriggerKey;
class via::physics::Collider;
#pragma pack(push, 1)
class chainsaw::GmHidingLocker : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass38_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmHidingLocker* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class CallbackIndex__ {
    }; // Size: 0x0

    class CallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0x90
    via::OBB__* _GetOutArea; // 0x98
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa0
    chainsaw::PortrayalSettings* _Portrayal; // 0xa8
    via::motion::MotionFsm2* _DoorFsm; // 0xb0
    chainsaw::HitController* _HitCtrl; // 0xb8
    chainsaw::PortrayalSettingSelecter* _Selecter; // 0xc0
    chainsaw::CustomGmCheckLeaveAshley* _CheckLeave; // 0xc8
    chainsaw::InteractTriggerKey* _KeyCancel; // 0xd0
    chainsaw::InteractTriggerKey* _KeyHide; // 0xd8
    chainsaw::CheckFlagSettings::Param* _CkFlagSleep; // 0xe0
    chainsaw::GmOptionSleep* _Sleep; // 0xe8
    via::physics::Collider* _ColPress; // 0xf0
    bool _RequestForceUseNPC; // 0xf8
    char pad_f9[0x7];
}; // Size: 0x100
#pragma pack(pop)
