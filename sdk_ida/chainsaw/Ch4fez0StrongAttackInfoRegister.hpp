#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppBehaviorBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::VariableColliderShape__;
#pragma pack(push, 1)
class chainsaw::Ch4fez0StrongAttackInfoRegister : public chainsaw::AppBehaviorBase {
public:
    class AdditionalPointInfo : public via::clr::ManagedObject {
    public:
        via::vec3 Position; // 0x10
        char pad_2c[0x4];
        via::vec3 Scale; // 0x30
    }; // Size: 0x4c

    class AdditionalPointInfo__ {
    }; // Size: 0x0

    class __c__DisplayClass14_0 {
    public:
        char pad_0[0x10];
        via::vec3 pos; // 0x10
    }; // Size: 0x2c

    int32_t _AreaType; // 0x50
    char pad_54[0xc];
    via::vec3 _Start; // 0x60
    char pad_7c[0x4];
    chainsaw::VariableColliderShape__* _StartArea; // 0x80
    chainsaw::VariableColliderShape__* _EndArea; // 0x88
    chainsaw::Ch4fez0StrongAttackInfoRegister::AdditionalPointInfo__* _AdditionalPointInfoA; // 0x90
    chainsaw::Ch4fez0StrongAttackInfoRegister::AdditionalPointInfo__* _AdditionalPointInfoB; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
