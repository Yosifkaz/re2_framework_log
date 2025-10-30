#pragma once
#include ".\CharacterBodyDriver.hpp"
#include "..\System\Enum.hpp"
#include "character\ch1e0z0\CostumeUnit.hpp"
class via::GameObject;
class chainsaw::Ch1e0z0BodyUpdater;
class via::AnimationCurve;
#pragma pack(push, 1)
class chainsaw::Ch1e0z0BodyCostumeDriver : public chainsaw::CharacterBodyDriver {
public:
    class BodyCostumeUnit : public chainsaw::character::ch1e0z0::CostumeUnit {
    }; // Size: 0x30

    class RopeState__ {
    }; // Size: 0x0

    class RopeState : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch1e0z0BodyCostumeDriver::BodyCostumeUnit* _BodyUnit_k__BackingField; // 0x38
    chainsaw::Ch1e0z0BodyCostumeDriver::BodyCostumeUnit* _RopeUnit_k__BackingField; // 0x40
    chainsaw::Ch1e0z0BodyUpdater* _Body_k__BackingField; // 0x48
    via::GameObject* _RopeObject; // 0x50
    via::GameObject* _BodyObject; // 0x58
    int32_t _RopeState; // 0x60
    float _RopeAppearTimer; // 0x64
    float _RopeAppearTime; // 0x68
    char pad_6c[0x4];
    via::AnimationCurve* _RopeAppearCurve; // 0x70
}; // Size: 0x78
#pragma pack(pop)
