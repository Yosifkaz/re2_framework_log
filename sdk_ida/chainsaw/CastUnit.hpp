#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::PlayerCommonParameter;
class chainsaw::AsyncCastSphere;
class chainsaw::PlayerBaseContext;
class via::Joint;
class Interaction;
class InteractionTrackInfo;
#pragma pack(push, 1)
class chainsaw::CastUnit : public chainsaw::AppObjectBase {
public:
    chainsaw::AsyncCastSphere* _asyncCastSphere_k__BackingField; // 0x10
    chainsaw::PlayerBaseContext* _context_k__BackingField; // 0x18
    bool _isLeft_k__BackingField; // 0x20
    char pad_21[0x7];
    chainsaw::PlayerCommonParameter* _parameter_k__BackingField; // 0x28
    bool _firstCast_k__BackingField; // 0x30
    char pad_31[0x7];
    via::Joint* _rightArmCastStartJoint_k__BackingField; // 0x38
    via::Joint* _rightArmCastEndJoint_k__BackingField; // 0x40
    via::Joint* _leftArmCastStartJoint_k__BackingField; // 0x48
    via::Joint* _leftArmCastEndJoint_k__BackingField; // 0x50
    chainsaw::PlayerCommonParamUserData::Interaction* _interactionParam_k__BackingField; // 0x58
    chainsaw::TerrainInteractionCorrector::InteractionTrackInfo* _trackInfo_k__BackingField; // 0x60
    char pad_68[0x8];
    via::vec3 _castStartPos_k__BackingField; // 0x70
    char pad_8c[0x10];
}; // Size: 0x9c
#pragma pack(pop)
