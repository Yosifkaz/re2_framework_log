#pragma once
#include "..\via\vec3.hpp"
#include ".\NpcActionOrderBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::NpcActionOrderMove : public chainsaw::NpcActionOrderBase {
public:
    class MoveType__ {
    }; // Size: 0x0

    class MoveType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _TargetType_k__BackingField; // 0x30
    char pad_34[0x4];
    via::GameObject* _TargetObject; // 0x38
    via::vec3 _TargetPosition; // 0x40
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
