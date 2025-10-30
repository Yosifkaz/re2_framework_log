#pragma once
#include ".\SoundObjectBase.hpp"
class System::Collections::Generic::List_1_System::Int32_;
#pragma pack(push, 1)
class soundlib::SoundPhysicsValues : public soundlib::SoundObjectBase {
public:
    bool _Enabled_k__BackingField; // 0x10
    char pad_11[0x3];
    int32_t _BodyId_k__BackingField; // 0x14
    float _Mass_k__BackingField; // 0x18
    bool _Contact_k__BackingField; // 0x1c
    char pad_1d[0x3];
    uint32_t _MaterialId_k__BackingField; // 0x20
    float _LinearVelocity_k__BackingField; // 0x24
    float _AngularVelocity_k__BackingField; // 0x28
    float _FrictionFactorRow_k__BackingField; // 0x2c
    float _FrictionFactor_k__BackingField; // 0x30
    float _Momentum_k__BackingField; // 0x34
    float _AngularMomentum_k__BackingField; // 0x38
    float _MassTimesFrictionFactor_k__BackingField; // 0x3c
    System::Collections::Generic::List_1_System::Int32_* _SettingIndexList_k__BackingField; // 0x40
}; // Size: 0x48
#pragma pack(pop)
