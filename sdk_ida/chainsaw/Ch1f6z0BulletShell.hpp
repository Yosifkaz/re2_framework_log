#pragma once
#include ".\EmShell.hpp"
#include "..\System\Nullable_1_System\UInt32_.hpp"
#include "..\System\Enum.hpp"
class via::effect::script::ObjectEffectManager;
class via::effect::script::CreatedEffectContainer;
#pragma pack(push, 1)
class chainsaw::Ch1f6z0BulletShell : public chainsaw::EmShell {
public:
    class EffectType__ {
    }; // Size: 0x0

    class EffectType : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    System::Nullable_1_System::UInt32_ _AttackID_k__BackingField; // 0x1b8
}; // Size: 0x1d0
#pragma pack(pop)
