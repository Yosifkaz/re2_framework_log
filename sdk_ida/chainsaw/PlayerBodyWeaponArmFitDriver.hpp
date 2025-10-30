#pragma once
#include "..\via\mat4.hpp"
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\System\Guid.hpp"
#include ".\CharacterBodyDriver.hpp"
#include "..\System\Enum.hpp"
class chainsaw::TerrainInteractionCorrector;
class via::Joint;
class chainsaw::IkArmFitUnit;
#pragma pack(push, 1)
class chainsaw::PlayerBodyWeaponArmFitDriver : public chainsaw::CharacterBodyDriver {
public:
    class CorrectionType__ {
    }; // Size: 0x0

    class State__ {
    }; // Size: 0x0

    class CorrectionType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class State : public System::Enum {
    public:
        uint32_t value__; // 0x10
    }; // Size: 0x14

    bool _enableInteractionData_k__BackingField; // 0x38
    char pad_39[0x7];
    chainsaw::TerrainInteractionCorrector* _leftCorrector_k__BackingField; // 0x40
    chainsaw::TerrainInteractionCorrector* _rightCorrector_k__BackingField; // 0x48
    via::Joint* _upperArm_k__BackingField; // 0x50
    via::Joint* _lHandJoint_k__BackingField; // 0x58
    float _armReach_k__BackingField; // 0x60
    int32_t correctionType; // 0x64
    char pad_68[0x8];
    via::mat4 correctionStartMatrix; // 0x70
    via::vec3 _lastCorrectionPosition_k__BackingField; // 0xc0
    char pad_dc[0x4];
    float _L0_k__BackingField; // 0xe0
    float _L1_k__BackingField; // 0xe4
    chainsaw::IkArmFitUnit* _armFit_k__BackingField; // 0xe8
    float _weaponDistance_k__BackingField; // 0xf0
    uint32_t _state_k__BackingField; // 0xf4
    System::Guid _trackGuid_k__BackingField; // 0xf8
    char pad_118[0x8];
}; // Size: 0x120
#pragma pack(pop)
