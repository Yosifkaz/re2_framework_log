#pragma once
#include ".\AppObjectBase.hpp"
#include ".\GimmickContext.hpp"
#include ".\GmGateBase.hpp"
#include "..\System\Enum.hpp"
class System::Action_1_System::Boolean_;
class chainsaw::CharacterContext;
class chainsaw::PortrayalSettings;
class chainsaw::GmDoorBase;
class via::GameObject;
class via::physics::Collider__;
class via::navigation::AIMapEffector;
class chainsaw::ContextID;
class chainsaw::HitController;
class chainsaw::GmContextDoor;
class chainsaw::InteractTriggerKey;
class chainsaw::GmOptionDoorLock;
class chainsaw::GmOptionBroDoor;
class chainsaw::SoundGimmickPortalContainer;
class chainsaw::MotionJackSupplier;
class chainsaw::GmOptionHide;
class chainsaw::GmOptionForceKeepOpen;
class via::physics::Colliders;
#pragma pack(push, 1)
class chainsaw::GmDoorBase : public chainsaw::GmGateBase {
public:
    class DoorOpenOption : public chainsaw::AppObjectBase {
    public:
        via::GameObject* User; // 0x10
        bool Both; // 0x18
        bool SubThenBoth; // 0x19
        char pad_1a[0x6];
        System::Action_1_System::Boolean_* Result; // 0x20
    }; // Size: 0x28

    class StaticDataDoor : public chainsaw::GimmickContext::StaticDataLockGate {
    }; // Size: 0x28

    class __c {
    }; // Size: 0x0

    class __c__DisplayClass109_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmDoorBase* __4__this; // 0x10
        chainsaw::CharacterContext* context; // 0x18
        chainsaw::ContextID* user; // 0x20
        via::GameObject* body; // 0x28
        int32_t sleep; // 0x30
    }; // Size: 0x34

    class __c__DisplayClass110_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmDoorBase* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class __c__DisplayClass98_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmDoorBase* __4__this; // 0x10
        chainsaw::InteractTriggerKey* tr_key; // 0x18
    }; // Size: 0x20

    class CallbackIndex__ {
    }; // Size: 0x0

    class CallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float DoorCantOpenOffsetZ; // 0xc8
    char pad_cc[0x4];
    chainsaw::GmOptionDoorLock* _OptionLock; // 0xd0
    chainsaw::GmOptionBroDoor* _OptionBroDoor; // 0xd8
    chainsaw::SoundGimmickPortalContainer* _Snd; // 0xe0
    chainsaw::PortrayalSettings* _Portray; // 0xe8
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xf0
    via::navigation::AIMapEffector* _NaviCut; // 0xf8
    via::navigation::AIMapEffector* _NaviBanEnemy; // 0x100
    chainsaw::GmOptionHide* _OptionHide; // 0x108
    chainsaw::GmOptionForceKeepOpen* _OptionForceKeepOpen; // 0x110
    chainsaw::GmContextDoor* _ContextSelf; // 0x118
    chainsaw::HitController* _HitCtrl; // 0x120
    via::physics::Colliders* _Colliders; // 0x128
    via::physics::Collider__* _ColliderAttack; // 0x130
    via::physics::Collider__* _TerrainColliders; // 0x138
    via::physics::Collider__* _PressColliders; // 0x140
    via::physics::Collider__* _DamageColliders; // 0x148
    float _SecondInteractCounter; // 0x150
    float _SecondInteractTime; // 0x154
    bool IsMediate; // 0x158
    char pad_159[0x7];
    chainsaw::CharacterContext* _Attacker; // 0x160
    bool IsKickOpen; // 0x168
    char pad_169[0x7];
}; // Size: 0x170
#pragma pack(pop)
