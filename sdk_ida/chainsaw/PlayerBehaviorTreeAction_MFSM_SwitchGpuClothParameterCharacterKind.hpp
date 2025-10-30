#pragma once
#include ".\PlayerBehaviorTreeAction_MFSM_Base.hpp"
#pragma pack(push, 1)
class chainsaw::PlayerBehaviorTreeAction_MFSM_SwitchGpuClothParameterCharacterKind : public chainsaw::PlayerBehaviorTreeAction_MFSM_Base {
public:
    float _BlendAmountTranslation; // 0x30
    float _BlendAmountRotation; // 0x34
    float _VelocityDamping; // 0x38
    float _SimulationBlend; // 0x3c
    float _SimulationStrength; // 0x40
    float _InterpolationTime; // 0x44
    int32_t _CharacterKindId; // 0x48
}; // Size: 0x4c
#pragma pack(pop)
