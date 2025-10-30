#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmSiegeBarricade;
class chainsaw::InteractTriggerUseItem;
class chainsaw::SequenceTrackUpdater;
class System::Action_1_System::Boolean_;
class chainsaw::InteractActionArgs;
class chainsaw::MotionJackSupplier;
class chainsaw::PortrayalSettings;
class chainsaw::ContextID;
class via::GameObject;
class chainsaw::GroundAdsorber;
class chainsaw::Timer;
class chainsaw::ClapperboardSettings;
class via::dynamics::RigidBodySet;
class RigidPartsSaveData;
class chainsaw::GmWindow;
class System::Action_1_chainsaw::InteractTriggerUseItem::OptionEndInventory_;
#pragma pack(push, 1)
class chainsaw::GmSiegeBarricade : public chainsaw::GmOMUnitBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass50_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractTriggerUseItem* useitem; // 0x10
        chainsaw::GmSiegeBarricade* __4__this; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass52_0 {
    public:
        char pad_0[0x10];
        chainsaw::InteractActionArgs* args; // 0x10
        chainsaw::GmSiegeBarricade* __4__this; // 0x18
        System::Action_1_System::Boolean_* __9__1; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass53_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmSiegeBarricade* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass58_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmSiegeBarricade* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        chainsaw::SequenceTrackUpdater* seq; // 0x20
        System::Guid seq_handle_g; // 0x28
    }; // Size: 0x48

    class __c__DisplayClass58_1 {
    public:
        char pad_0[0x10];
        chainsaw::GroundAdsorber* ground; // 0x10
        chainsaw::GmSiegeBarricade::__c__DisplayClass58_0* CS___8__locals1; // 0x18
    }; // Size: 0x20

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _KnockNum; // 0x90
    float _AfterUseSec; // 0x94
    int32_t _Routine; // 0x98
    int32_t _Rno; // 0x9c
    chainsaw::PortrayalSettings* _Portrayal; // 0xa0
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa8
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xb0
    via::dynamics::RigidBodySet* _RBody; // 0xb8
    chainsaw::GimmickUtillity::RigidPartsSaveData* _RInitData; // 0xc0
    chainsaw::Timer* _RBodyTimer; // 0xc8
    chainsaw::GmWindow* _Window; // 0xd0
    System::Action_1_chainsaw::InteractTriggerUseItem::OptionEndInventory_* _OnEndInventory; // 0xd8
    chainsaw::Timer* _EndTimer; // 0xe0
    chainsaw::ContextID* _User; // 0xe8
    int32_t _CurrentKnockCnt; // 0xf0
    bool _RequestedTimeline; // 0xf4
    bool _RequestedOccupiedWindow; // 0xf5
    char pad_f6[0xa];
    via::vec3 _Position; // 0x100
}; // Size: 0x11c
#pragma pack(pop)
