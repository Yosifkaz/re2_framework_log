#pragma once
#include "..\via\mat4.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::CastResult;
class via::Joint;
class chainsaw::IkArmFitUnit;
class chainsaw::CastUnit;
class chainsaw::PlayerBaseContext;
class chainsaw::PlayerCommonParameter;
class Interaction;
class chainsaw::DampingVec3;
#pragma pack(push, 1)
class chainsaw::TerrainInteractionCorrector : public chainsaw::AppObjectBase {
public:
    class InteractionTrackInfo : public chainsaw::AppObjectBase {
    public:
        bool _enableIntraction_k__BackingField; // 0x10
        bool _enableUpdatePosition_k__BackingField; // 0x11
        char pad_12[0x2];
        int32_t _type_k__BackingField; // 0x14
        int32_t _interactionType_k__BackingField; // 0x18
        int32_t _hingeDirection_k__BackingField; // 0x1c
    }; // Size: 0x20

    via::Joint* _handJoint_k__BackingField; // 0x10
    chainsaw::CastResult* _result_k__BackingField; // 0x18
    chainsaw::IkArmFitUnit* _unit_k__BackingField; // 0x20
    bool _isLeft_k__BackingField; // 0x28
    char pad_29[0x3];
    float _afterLerpnRate_k__BackingField; // 0x2c
    chainsaw::PlayerBaseContext* _context_k__BackingField; // 0x30
    chainsaw::PlayerCommonParameter* _parameter_k__BackingField; // 0x38
    bool _Setupped_k__BackingField; // 0x40
    char pad_41[0x7];
    chainsaw::PlayerCommonParamUserData::Interaction* interactionParam; // 0x48
    chainsaw::TerrainInteractionCorrector::InteractionTrackInfo* _trackInfo_k__BackingField; // 0x50
    chainsaw::CastUnit* _doorUnit_k__BackingField; // 0x58
    chainsaw::CastUnit* _terrainUnit_k__BackingField; // 0x60
    bool _isUpdated_k__BackingField; // 0x68
    char pad_69[0x7];
    via::mat4 _afterHandMatrix_k__BackingField; // 0x70
    chainsaw::DampingVec3* _correctDamping_k__BackingField; // 0xc0
    char pad_c8[0x8];
}; // Size: 0xd0
#pragma pack(pop)
