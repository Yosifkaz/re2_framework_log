#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
#include "..\via\clr\ManagedObject.hpp"
class System::Collections::Generic::List_1_chainsaw::GmWoodBoxBase_;
class chainsaw::PortrayalSettings;
class chainsaw::InteractTriggerFlag;
class via::physics::Colliders;
class System::Collections::Generic::List_1_System::String_;
class chainsaw::HitController;
class chainsaw::SoundContainerApp;
class chainsaw::GmOptionSleep;
class chainsaw::GmBreakBuilding;
class chainsaw::CustomGmFragileCh4f9z0;
class DamageHistorySetting;
class chainsaw::GmOptionBreakBuilding;
class System::Collections::Generic::List_1_chainsaw::GmBreakBuilding::ReactionColParam_;
class via::GameObject;
class chainsaw::SetFlagSettings;
class chainsaw::CheckFlagSettings;
class System::Collections::Generic::List_1_via::OBB_;
class chainsaw::DamageHistory;
class chainsaw::GmSoundParamHolder_1_System::Int32_;
class via::GameObjectRef__;
class chainsaw::CameraShakeParam;
#pragma pack(push, 1)
class chainsaw::GmBreakBuilding : public chainsaw::GmBase {
public:
    class ReactionColParam : public via::clr::ManagedObject {
    public:
        via::physics::Colliders* Col; // 0x10
        chainsaw::GmOptionSleep* Sleep; // 0x18
    }; // Size: 0x20

    class ReactionColParam__ {
    }; // Size: 0x0

    class __c__DisplayClass92_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmBreakBuilding* __4__this; // 0x10
        chainsaw::InteractTriggerFlag* flag; // 0x18
    }; // Size: 0x20

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineTypeReaction__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class RoutineTypeReaction : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    int32_t _Rno_k__BackingField; // 0x84
    int32_t _RnoReaction_k__BackingField; // 0x88
    bool _DropItemFalldown_k__BackingField; // 0x8c
    char pad_8d[0x3];
    via::physics::Colliders* _ReactionColliders; // 0x90
    System::Collections::Generic::List_1_chainsaw::GmBreakBuilding::ReactionColParam_* _AddReactionColParamList; // 0x98
    via::GameObject* _Before; // 0xa0
    via::GameObject* _After; // 0xa8
    System::Collections::Generic::List_1_System::String_* _BeforeNameList; // 0xb0
    System::Collections::Generic::List_1_chainsaw::GmWoodBoxBase_* _OnBreakWoodBoxList; // 0xb8
    chainsaw::GmOptionBreakBuilding* _Option; // 0xc0
    chainsaw::SetFlagSettings* _SetFlag; // 0xc8
    chainsaw::CheckFlagSettings* _CheckFlag; // 0xd0
    chainsaw::PortrayalSettings* _Portrayal; // 0xd8
    chainsaw::CustomGmFragileCh4f9z0* _FragileParam; // 0xe0
    chainsaw::SoundContainerApp* _SoundContainer; // 0xe8
    chainsaw::HitController* _HitCtrl; // 0xf0
    via::physics::Colliders* _DamageColliders; // 0xf8
    System::Collections::Generic::List_1_via::OBB_* _ItemSearchOBBList; // 0x100
    chainsaw::DamageHistory* _HpDamageHistory; // 0x108
    chainsaw::DamageHistory* _EffectDamageHistory; // 0x110
    bool _RequestCheckBreakAll; // 0x118
    char pad_119[0x3];
    int32_t _Hp; // 0x11c
    via::GameObjectRef__* _BreakHideList; // 0x120
    via::GameObjectRef__* _OnBreakObjList; // 0x128
    chainsaw::CameraShakeParam* _CameraShakeParam; // 0x130
    chainsaw::DamageHistory::DamageHistorySetting* _HpDamageHistorySetting; // 0x138
    chainsaw::DamageHistory::DamageHistorySetting* _EffectDamageHistorySetting; // 0x140
    chainsaw::GmSoundParamHolder_1_System::Int32_* _SoundParamHolder; // 0x148
}; // Size: 0x150
#pragma pack(pop)
