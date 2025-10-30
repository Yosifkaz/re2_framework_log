#pragma once
#include ".\AppObjectBase.hpp"
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::WeaponReticleFitParam;
#pragma pack(push, 1)
class chainsaw::WeaponReticleFitParamTable : public chainsaw::AppObjectBase {
public:
    class CustomParam : public via::clr::ManagedObject {
    public:
        int32_t _CharacterKindID; // 0x10
        char pad_14[0x4];
        chainsaw::WeaponReticleFitParam* _Param; // 0x18
    }; // Size: 0x20

    class CustomParam__ {
    }; // Size: 0x0

    bool _ReticleFitEnable; // 0x10
    char pad_11[0x3];
    uint32_t _ReticleShape; // 0x14
    chainsaw::WeaponReticleFitParam* _DefaultParam; // 0x18
    chainsaw::WeaponReticleFitParamTable::CustomParam__* _CustomParams; // 0x20
}; // Size: 0x28
#pragma pack(pop)
