#pragma once
#include "..\via\vec3.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::ContextID;
class chainsaw::InteractTriggerKey;
class chainsaw::GmDoubleInteract;
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::MotionJackSupplierHelper;
class via::GameObjectRef__;
class via::GameObject;
class chainsaw::PortrayalSettingSelecter;
class chainsaw::MotionJackSupplier;
class chainsaw::PortrayalSettings;
class chainsaw::GmOptionSleep;
class chainsaw::ClapperboardSettings;
class chainsaw::AIMapEffectorApplier;
class System::Collections::Generic::List_1_chainsaw::GmDoubleInteract::Work_;
#pragma pack(push, 1)
class chainsaw::GmDoubleInteract : public chainsaw::GmOMUnitBase {
public:
    class Work : public chainsaw::AppObjectBase {
    public:
        chainsaw::ContextID* ID; // 0x10
        chainsaw::InteractTriggerKey* ReleaseKey; // 0x18
        chainsaw::MotionJackSupplierHelper* Helper; // 0x20
    }; // Size: 0x28

    class Work__ {
    }; // Size: 0x0

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass39_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmDoubleInteract* __4__this; // 0x10
        int32_t index; // 0x18
    }; // Size: 0x1c

    class __c__DisplayClass40_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmDoubleInteract* __4__this; // 0x10
        int32_t index; // 0x18
    }; // Size: 0x1c

    class __c__DisplayClass44_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* con; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass49_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* user; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass54_0 {
    public:
        char pad_0[0x10];
        chainsaw::ContextID* user; // 0x10
        chainsaw::GmDoubleInteract* __4__this; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
        bool isPL; // 0x2c
        char pad_2d[0x3];
        int32_t seat; // 0x30
    }; // Size: 0x34

    class CallbackIndex__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    via::GameObjectRef__* _IconPos; // 0x90
    via::GameObjectRef__* _InteractPos; // 0x98
    via::GameObjectRef__* _InterpPos; // 0xa0
    via::GameObjectRef__* _AIMapEffObjs; // 0xa8
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData_Cha0; // 0xb0
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData_Cha1; // 0xb8
    int32_t _Routine; // 0xc0
    int32_t _Rno; // 0xc4
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xc8
    chainsaw::PortrayalSettings* _Portrayal; // 0xd0
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xd8
    chainsaw::PortrayalSettingSelecter* _Selecter; // 0xe0
    chainsaw::AIMapEffectorApplier* _EffApplier; // 0xe8
    chainsaw::GmOptionSleep* _OptSleep; // 0xf0
    System::Collections::Generic::List_1_chainsaw::GmDoubleInteract::Work_* _Work; // 0xf8
    bool _HasCameraLock; // 0x100
    bool _DenyCameraLock; // 0x101
    char pad_102[0x2];
    uint32_t _CameraPlayID; // 0x104
    char pad_108[0x8];
    via::vec3 _Position; // 0x110
}; // Size: 0x12c
#pragma pack(pop)
