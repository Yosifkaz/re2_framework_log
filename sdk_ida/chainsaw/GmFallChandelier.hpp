#pragma once
#include "..\System\Guid.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class chainsaw::GmOptionRelation;
class chainsaw::PortrayalSettings;
class chainsaw::GmLever;
class chainsaw::SequenceTrackUpdater;
class via::physics::Colliders;
class via::vec3__;
#pragma pack(push, 1)
class chainsaw::GmFallChandelier : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    int32_t _Rno; // 0x84
    chainsaw::GmOptionRelation* _Opt; // 0x88
    chainsaw::GmLever* _Lever; // 0x90
    via::physics::Colliders* _AttackCols; // 0x98
    chainsaw::PortrayalSettings* _Port; // 0xa0
    via::GameObject* _After; // 0xa8
    via::GameObject* _Center; // 0xb0
    via::GameObject* _AtkObj; // 0xb8
    chainsaw::SequenceTrackUpdater* _Seq; // 0xc0
    System::Guid _SeqHandle; // 0xc8
    char pad_e8[0x8];
    via::vec3__* _SafetyPositions; // 0xf0
    int32_t _SafetyIndex; // 0xf8
    float _CheckTime; // 0xfc
    float _CheckTimer; // 0x100
    float _Radius; // 0x104
}; // Size: 0x108
#pragma pack(pop)
