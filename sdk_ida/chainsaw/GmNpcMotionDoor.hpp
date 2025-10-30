#pragma once
#include "..\System\Guid.hpp"
#include ".\GmMotionDoor.hpp"
#include "..\System\Enum.hpp"
class chainsaw::GmOptionSleep;
class chainsaw::GmNpcMotionDoor;
class chainsaw::ContextID;
class chainsaw::GmOptionRelation;
class chainsaw::GimmickCore;
class via::GameObject;
class chainsaw::SequenceTrackUpdater;
class chainsaw::GmDoor;
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::GmNpcMotionDoor : public chainsaw::GmMotionDoor {
public:
    class __c__DisplayClass34_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmNpcMotionDoor* __4__this; // 0x10
        via::GameObject* body; // 0x18
        chainsaw::ContextID* user; // 0x20
        int32_t sleep; // 0x28
        char pad_2c[0x4];
        chainsaw::SequenceTrackUpdater* seq; // 0x30
        System::Guid seq_handle; // 0x38
    }; // Size: 0x58

    class OpenType__ {
    }; // Size: 0x0

    class OpenType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _OType; // 0xb8
    float _CloseLength; // 0xbc
    chainsaw::PlayerBaseContext* _PlContext; // 0xc0
    via::GameObject* _IconPosObj; // 0xc8
    via::GameObject* _WallChild; // 0xd0
    chainsaw::GmOptionSleep* _Sleep; // 0xd8
    chainsaw::GmOptionRelation* _Relation; // 0xe0
    chainsaw::GmDoor* _GmDoor; // 0xe8
    chainsaw::GimmickCore* _DoorCore; // 0xf0
    System::Guid _SeqHandle; // 0xf8
}; // Size: 0x118
#pragma pack(pop)
