#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
class chainsaw::GmElevator;
class chainsaw::SequenceTrackUpdater;
class chainsaw::GmLiftPanel;
class via::GameObject;
class chainsaw::ContextID;
class chainsaw::SoundContainerApp;
class chainsaw::MotionJackSupplier;
class System::String;
class chainsaw::SetFlagSettings;
class chainsaw::IGmLiftPanelPowerSource;
class chainsaw::GmCustomNpcCheck;
class chainsaw::CommonGimmickSensor;
class chainsaw::MotionJackSupplierAutoWalk;
#pragma pack(push, 1)
class chainsaw::GmLiftPanel : public chainsaw::GmOMUnitBase {
public:
    class __c {
    }; // Size: 0x0

    class __c__DisplayClass78_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmLiftPanel* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass78_1 {
    public:
        char pad_0[0x10];
        int32_t sleep; // 0x10
        char pad_14[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x18
        System::Guid seq_handle; // 0x20
    }; // Size: 0x40

    uint32_t _NullOffsetButtonJointHash_k__BackingField; // 0x90
    bool _IsInnerPanel_k__BackingField; // 0x94
    char pad_95[0x3];
    chainsaw::GmElevator* _Elevator; // 0x98
    chainsaw::MotionJackSupplier* _JackSupplier; // 0xa0
    chainsaw::SoundContainerApp* _Snd; // 0xa8
    int32_t _NextCallFloor; // 0xb0
    bool _Enable; // 0xb4
    bool _Once; // 0xb5
    bool _AutoSwitch; // 0xb6
    char pad_b7[0x1];
    int32_t _CallFloor; // 0xb8
    char pad_bc[0x4];
    System::String* _SoundSwitchOnCallName; // 0xc0
    uint32_t _SoundSwitchOnCallHash; // 0xc8
    char pad_cc[0x4];
    via::vec3 _NpcInteractPosOffset; // 0xd0
    char pad_ec[0x4];
    via::vec3 _NullOffsetButtonOffsetPosition; // 0xf0
    char pad_10c[0x4];
    System::String* _NullOffsetButtonJointName; // 0x110
    bool _IsNeedCheckNpc; // 0x118
    char pad_119[0x7];
    chainsaw::IGmLiftPanelPowerSource* _PowerSource; // 0x120
    chainsaw::GmCustomNpcCheck* _NpcCheck; // 0x128
    bool _IsNeedCheckEnemy; // 0x130
    char pad_131[0x7];
    chainsaw::CommonGimmickSensor* _EnemyCheck; // 0x138
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0x140
    bool _ButtonPushed; // 0x148
    bool _IsInBox; // 0x149
    char pad_14a[0x6];
    System::String* _MapName; // 0x150
    char pad_158[0x8];
}; // Size: 0x160
#pragma pack(pop)
