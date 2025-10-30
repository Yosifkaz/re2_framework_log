#pragma once
#include "..\System\Guid.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\GmDoorLockBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::HitController;
class chainsaw::ContextID;
class chainsaw::GmDoorBar;
class chainsaw::SequenceTrackUpdater;
class chainsaw::CharacterContext;
class via::GameObject;
class chainsaw::MotionJackSupplier;
class chainsaw::PortrayalSettings;
class via::navigation::AIMapEffector;
#pragma pack(push, 1)
class chainsaw::GmDoorBar : public chainsaw::GmDoorLockBase {
public:
    class __c__DisplayClass41_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmDoorBar* __4__this; // 0x10
        chainsaw::CharacterContext* context; // 0x18
        chainsaw::ContextID* user; // 0x20
        via::GameObject* body; // 0x28
        int32_t sleep; // 0x30
    }; // Size: 0x34

    class __c__DisplayClass41_1 {
    public:
        char pad_0[0x10];
        chainsaw::SequenceTrackUpdater* seq; // 0x10
        System::Guid seq_handle; // 0x18
    }; // Size: 0x38

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0xf0
    int32_t _Rno; // 0xf4
    via::GameObject* _ObjBefore; // 0xf8
    via::GameObject* _ObjAfter; // 0x100
    via::GameObject* _ParentDoor; // 0x108
    chainsaw::HitController* _HitCtrl; // 0x110
    chainsaw::MotionJackSupplier* _MotionJack; // 0x118
    chainsaw::PortrayalSettings* _Port; // 0x120
    via::navigation::AIMapEffector* _NaviCut; // 0x128
    bool _IsHitDamage; // 0x130
    char pad_131[0x7];
    chainsaw::ContextID* _User; // 0x138
    int32_t _MaxDurability; // 0x140
    int32_t _CurrentDurability; // 0x144
    char pad_148[0x8];
    via::vec3 _OffsetPosition2; // 0x150
    char pad_16c[0x4];
    via::vec3 EnemyOffsetPosition; // 0x170
    char pad_18c[0x4];
    via::vec3 AccessPointOffset; // 0x190
}; // Size: 0x1ac
#pragma pack(pop)
