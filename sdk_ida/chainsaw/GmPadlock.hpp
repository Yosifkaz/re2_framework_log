#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Enum.hpp"
#include ".\GmDoorLockBase.hpp"
#include ".\GimmickContext.hpp"
class chainsaw::ContextID;
class chainsaw::GmPadlock;
class via::dynamics::RigidBodySet;
class chainsaw::GmDoor;
class chainsaw::CharacterContext;
class chainsaw::SequenceTrackUpdater;
class chainsaw::PortrayalSettings;
class via::GameObject;
class chainsaw::MotionJackSupplier;
class Coord;
class Param;
class chainsaw::GmOptionHide;
#pragma pack(push, 1)
class chainsaw::GmPadlock : public chainsaw::GmDoorLockBase {
public:
    class KickNumData : public chainsaw::GimmickContext::AccessoryData {
    public:
        int32_t Value; // 0x10
    }; // Size: 0x14

    class __c__DisplayClass57_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmPadlock* __4__this; // 0x10
        chainsaw::CharacterContext* context; // 0x18
        chainsaw::ContextID* user; // 0x20
        via::GameObject* body; // 0x28
        int32_t sleep; // 0x30
        char pad_34[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x38
        System::Guid seq_handle; // 0x40
    }; // Size: 0x60

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _BreakLevel; // 0xf0
    char pad_f4[0x4];
    chainsaw::GmDoor* _GmDoor; // 0xf8
    via::GameObject* _CenterObj; // 0x100
    via::GameObject* _IconPosObj; // 0x108
    chainsaw::PortrayalSettings* _Port; // 0x110
    chainsaw::MotionJackSupplier* _JackSupplier; // 0x118
    via::dynamics::RigidBodySet* _Rigid; // 0x120
    int32_t _Routine; // 0x128
    int32_t _Rno; // 0x12c
    via::vec3 _OffsetPosition2; // 0x130
    char pad_14c[0x4];
    chainsaw::GimmickUtillity::Coord* _KickOffset; // 0x150
    int32_t _MaxDurability; // 0x158
    int32_t _CurrentDurability; // 0x15c
    chainsaw::GmPadlock::KickNumData* _KickNumData; // 0x160
    bool adding; // 0x168
    bool _IsNpc; // 0x169
    char pad_16a[0x2];
    int32_t _MaxDurabilityNpc; // 0x16c
    chainsaw::CheckFlagSettings::Param* _Flag; // 0x170
    chainsaw::GmOptionHide* _Hide; // 0x178
    float _AddForceRate; // 0x180
    char pad_184[0xc];
}; // Size: 0x190
#pragma pack(pop)
