#pragma once
#include "..\via\vec3.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmTimingShutterLever2;
class chainsaw::MessageSettings;
class chainsaw::ContextID;
class chainsaw::MaterialParamAnimatior;
class via::GameObject;
class chainsaw::ClapperboardSettings;
class chainsaw::MotionJackSupplier;
class chainsaw::AutoWalkCharacter;
class via::motion::MotionFsm2;
class chainsaw::InteractTriggerKey;
class chainsaw::PortrayalSettingSelecter;
class chainsaw::GmTimingShutterGauge;
class AutoWalkRequestData;
class chainsaw::CharacterContext;
class chainsaw::SequenceTrackUpdater;
#pragma pack(push, 1)
class chainsaw::GmTimingShutterLever2 : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass97_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmTimingShutterLever2* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class HelperParam__ {
    }; // Size: 0x0

    class PlayerStep__ {
    }; // Size: 0x0

    class CallbackIndex__ {
    }; // Size: 0x0

    class PlayerStep : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class HelperParam : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class CallbackIndex : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::MaterialParamAnimatior* _MatAnim; // 0x90
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x98
    chainsaw::ClapperboardSettings* _Clapperboard; // 0xa0
    via::motion::MotionFsm2* _MotFsm; // 0xa8
    chainsaw::ContextID* _User; // 0xb0
    chainsaw::AutoWalkCharacter* _UserAutoWalk; // 0xb8
    chainsaw::InteractTriggerKey* _KeyLeverUp; // 0xc0
    chainsaw::InteractTriggerKey* _KeyCancel; // 0xc8
    chainsaw::InteractTriggerKey* _KeyCancel4Npc; // 0xd0
    chainsaw::MessageSettings* _MessageSettings; // 0xd8
    chainsaw::PortrayalSettingSelecter* _Selecter; // 0xe0
    bool _EnableLamp; // 0xe8
    char pad_e9[0x7];
    via::vec3 _NpcInteractPosOffset; // 0xf0
    char pad_10c[0xc];
    chainsaw::AutoWalkCharacter::AutoWalkRequestData* _AutoWalkRequestData; // 0x118
    chainsaw::AutoWalkCharacter::AutoWalkRequestData* _AutoWalkRequestData_NPC; // 0x120
    int32_t _FaildCount; // 0x128
    int32_t _FaildMessageCountNum; // 0x12c
    System::Guid _AloneFlag; // 0x130
    float _DistanceGateToPlayer; // 0x150
    float _DistanceLeverToPlayer; // 0x154
    chainsaw::SequenceTrackUpdater* _SequenceTrack; // 0x158
    System::Guid _SequenceHandle; // 0x160
    bool _LampEnable; // 0x180
    bool _IsNPCTargetWait; // 0x181
    char pad_182[0x2];
    float _NpcRandomTiming; // 0x184
    float _NpcCancelTimer; // 0x188
    char pad_18c[0x4];
}; // Size: 0x190
#pragma pack(pop)
