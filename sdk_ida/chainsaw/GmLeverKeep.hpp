#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Nullable_1_System\Boolean_.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::ContextID;
class chainsaw::GmLeverKeep;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::CustomGmCheckLeaveAshley;
class chainsaw::MotionJackSupplier;
class via::motion::MotionFsm2;
class chainsaw::GmCustomNpcCheck;
class chainsaw::GmOptionLeverKeep;
class chainsaw::PortrayalSettingSelecter;
class chainsaw::GmOptionSleep;
class chainsaw::InteractTriggerKey;
#pragma pack(push, 1)
class chainsaw::GmLeverKeep : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass58_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmLeverKeep* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class CallBackIndex__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallBackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::vec3 _IconPosOffset; // 0x90
    char pad_ac[0x4];
    via::vec3 _NpcInteractPosOffset; // 0xb0
    char pad_cc[0x4];
    int32_t _Routine; // 0xd0
    char pad_d4[0x4];
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xd8
    via::motion::MotionFsm2* _MotFsm; // 0xe0
    chainsaw::PortrayalSettings* _Portrayal; // 0xe8
    chainsaw::GmCustomNpcCheck* _NpcCheck; // 0xf0
    chainsaw::GmOptionLeverKeep* _OpLeverKeep; // 0xf8
    chainsaw::PortrayalSettingSelecter* _Selecter; // 0x100
    chainsaw::GmOptionSleep* _Sleep; // 0x108
    chainsaw::CustomGmCheckLeaveAshley* _CheckLeave; // 0x110
    chainsaw::ContextID* _User; // 0x118
    chainsaw::InteractTriggerKey* _ExecuteKey; // 0x120
    chainsaw::InteractTriggerKey* _ReleaseKey; // 0x128
    bool _NpcReqRelease; // 0x130
    System::Nullable_1_System::Boolean_ _IsHasConv1stOrderKey; // 0x131
}; // Size: 0x143
#pragma pack(pop)
