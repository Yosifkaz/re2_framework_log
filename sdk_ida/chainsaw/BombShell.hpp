#pragma once
#include ".\ShellBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::BombWind;
class via::physics::Collidable;
class chainsaw::StageIdentifier;
class System::String;
class chainsaw::Arms;
#pragma pack(push, 1)
class chainsaw::BombShell : public chainsaw::ShellBase {
public:
    class __c {
    }; // Size: 0x0

    class SpaceLinkType__ {
    }; // Size: 0x0

    class BombType__ {
    }; // Size: 0x0

    class BombType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class SpaceLinkType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_c0[0xd0];
    via::physics::Collidable* _Collidable_k__BackingField; // 0x190
    int32_t _BombType; // 0x198
    char pad_19c[0x4];
    chainsaw::Arms* _OwnerArms; // 0x1a0
    uint32_t _AttackID; // 0x1a8
    char pad_1ac[0x4];
    System::String* _GeneratorName; // 0x1b0
    chainsaw::BombWind* _BombWind; // 0x1b8
    chainsaw::StageIdentifier* _ShellStageIdentifier; // 0x1c0
}; // Size: 0x1c8
#pragma pack(pop)
