#pragma once
#include ".\GmGateBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmContextBigDoor_cp11;
class chainsaw::ContextID;
class chainsaw::GmBigDoor_cp11;
class chainsaw::InteractTrigger;
class Coord__;
class chainsaw::InteractTriggerKey;
class via::GameObject;
class via::motion::MotionFsm2;
class System::String;
class chainsaw::MotionJackSupplier;
class via::Joint;
class chainsaw::GmOptionBigDoorLock;
class chainsaw::GmOptionClose;
class Param;
class chainsaw::PortrayalSettings;
class via::physics::Colliders;
class chainsaw::MotionJackSupplierAutoWalk;
#pragma pack(push, 1)
class chainsaw::GmBigDoor_cp11 : public chainsaw::GmGateBase {
public:
    class __c__DisplayClass85_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmBigDoor_cp11* __4__this; // 0x10
        chainsaw::InteractTriggerKey* tr_key; // 0x18
        chainsaw::InteractTrigger* trigger; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass94_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmBigDoor_cp11* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class __c__DisplayClass95_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmBigDoor_cp11* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class __c__DisplayClass96_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmBigDoor_cp11* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0xc8
    int32_t _Rno; // 0xcc
    bool _IsLockedSelf; // 0xd0
    char pad_d1[0x7];
    System::String* _MapName; // 0xd8
    chainsaw::GimmickUtillity::Coord__* _Offsets; // 0xe0
    chainsaw::GmOptionBigDoorLock* _OptionLock; // 0xe8
    chainsaw::GmOptionClose* _OptionClose; // 0xf0
    chainsaw::CheckFlagSettings::Param* _ForceOpen; // 0xf8
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x100
    via::motion::MotionFsm2* _MotFsm; // 0x108
    chainsaw::PortrayalSettings* _Port; // 0x110
    via::physics::Colliders* _Cols; // 0x118
    chainsaw::GmContextBigDoor_cp11* _ContextSelf; // 0x120
    System::String* _PortCallKey; // 0x128
    System::String* _NaviCutKey; // 0x130
    bool Front; // 0x138
    char pad_139[0x3];
    float _InteractRange; // 0x13c
    bool IsEmNpcOpen; // 0x140
    char pad_141[0x7];
    via::GameObject* _Left; // 0x148
    via::GameObject* _Right; // 0x150
    chainsaw::ContextID* __UserContextID_k__BackingField; // 0x158
    bool Initialized; // 0x160
    bool IsOpen; // 0x161
    char pad_162[0x2];
    int32_t IsAnyOneCloseToDoor; // 0x164
    via::Joint* _Root; // 0x168
    via::Joint* _NullOffset; // 0x170
    bool _IsSilent; // 0x178
    bool _IsLightType; // 0x179
    char pad_17a[0x6];
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0x180
    float _ForceOpenedWaitTimer; // 0x188
    float _ForceOpenedWaitTime; // 0x18c
    bool _IsSafetyLock; // 0x190
    char pad_191[0x7];
}; // Size: 0x198
#pragma pack(pop)
