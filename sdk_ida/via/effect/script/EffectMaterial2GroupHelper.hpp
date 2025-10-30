#pragma once
#include "..\..\clr\ManagedObject.hpp"
#include "..\..\..\System\Enum.hpp"
class via::GameObject;
#pragma pack(push, 1)
class via::effect::script::EffectMaterial2GroupHelper : public via::clr::ManagedObject {
public:
    class MateriaIdInfo : public via::clr::ManagedObject {
    public:
        int32_t CallType; // 0x10
        char pad_14[0x4];
        via::GameObject* Owner; // 0x18
        via::GameObject* Parent; // 0x20
        uint32_t MaterialId; // 0x28
        char pad_2c[0x4];
    }; // Size: 0x30

    class CallType__ {
    }; // Size: 0x0

    class CallType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x10
#pragma pack(pop)
