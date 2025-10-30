#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include ".\AppObjectBase.hpp"
#include ".\BehaviorTreeActionBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CharacterContext;
class chainsaw::MotionJackSupplier;
class chainsaw::GmQTELaserTrap;
class chainsaw::MotionJackSupplierHelper;
class System::Action_2_chainsaw::ContextID_System::String_;
class via::GameObject;
class chainsaw::PortrayalSettings;
class chainsaw::PlayerBaseContext;
class chainsaw::GmOptionQTELaserTrap;
class chainsaw::PlayerHeadUpdater;
class chainsaw::JackSupplierVFXTrackSupporter;
class chainsaw::GimmickCameraSwitchParamBase;
class chainsaw::CharacterDynamicMotionBankAttacher;
class System::Collections::Generic::List_1_chainsaw::GmQTELaserTrap::OccupyRequestData_;
class System::Action_1_chainsaw::ContextID_;
class System::Action;
#pragma pack(push, 1)
class chainsaw::GmQTELaserTrap : public chainsaw::GmOMUnitBase {
public:
    class OccupyRequestData : public chainsaw::AppObjectBase {
    public:
        chainsaw::CharacterContext* _Context; // 0x10
        bool _IsRequest; // 0x18
        bool _IsAccept; // 0x19
        char pad_1a[0x2];
        int32_t _SeatIdx; // 0x1c
    }; // Size: 0x20

    class OccupyRequestData__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class GmQTELaserTrapFsmAction_ChangeMotionSpeed : public chainsaw::BehaviorTreeActionBase {
    public:
        float _MinSpeed; // 0x20
        float _MaxSpeed; // 0x24
        chainsaw::MotionJackSupplierHelper* _Helper; // 0x28
        chainsaw::GmQTELaserTrap* _LaserTrap; // 0x30
    }; // Size: 0x38

    class __c__DisplayClass69_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmQTELaserTrap* __4__this; // 0x10
        via::GameObject* body; // 0x18
        chainsaw::CharacterContext* cc; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class __c__DisplayClass72_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmQTELaserTrap* __4__this; // 0x10
        chainsaw::CharacterContext* cc; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass73_0 {
    public:
        char pad_0[0x10];
        chainsaw::CharacterContext* cc; // 0x10
    }; // Size: 0x18

    class __c__DisplayClass74_0 {
    public:
        char pad_0[0x10];
        int32_t idx; // 0x10
        char pad_14[0x4];
        chainsaw::GmQTELaserTrap* __4__this; // 0x18
    }; // Size: 0x20

    class OccupiedType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class OccupiedType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::PlayerBaseContext* _User; // 0x90
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x98
    chainsaw::PortrayalSettings* _Portrayal; // 0xa0
    int32_t _CurrRoutine; // 0xa8
    char pad_ac[0x4];
    chainsaw::GmOptionQTELaserTrap* _Option; // 0xb0
    chainsaw::PlayerHeadUpdater* _UserHead; // 0xb8
    via::GameObject* _Laser; // 0xc0
    chainsaw::JackSupplierVFXTrackSupporter* _VFXTrackSupporter; // 0xc8
    bool _IsApproachReady; // 0xd0
    char pad_d1[0x7];
    System::Guid _SeqHandle; // 0xd8
    chainsaw::CharacterDynamicMotionBankAttacher* _ChDynamicMotAttacher; // 0xf8
    System::Collections::Generic::List_1_chainsaw::GmQTELaserTrap::OccupyRequestData_* _OccupyRequestDataList; // 0x100
    System::Action_1_chainsaw::ContextID_* _NotifyEnd; // 0x108
    System::Action_1_chainsaw::ContextID_* _NotifyDead; // 0x110
    System::Action_2_chainsaw::ContextID_System::String_* _NotifyHideObjOnDead; // 0x118
    System::Action_1_chainsaw::ContextID_* _NotifyAvoid; // 0x120
    System::Action* _OnEndJackPl; // 0x128
}; // Size: 0x130
#pragma pack(pop)
