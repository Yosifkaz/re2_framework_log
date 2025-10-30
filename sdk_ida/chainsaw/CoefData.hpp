#pragma once
#include "..\via\clr\ManagedObject.hpp"
class chainsaw::ArmCoefData;
class chainsaw::CogCoefData;
class chainsaw::HeadCoefData;
class chainsaw::SpineCoefData;
class chainsaw::HipCoefData;
class chainsaw::LegCoefData;
#pragma pack(push, 1)
class chainsaw::CoefData : public via::clr::ManagedObject {
public:
    chainsaw::CogCoefData* _Cog_k__BackingField; // 0x10
    chainsaw::HeadCoefData* _Head_k__BackingField; // 0x18
    chainsaw::SpineCoefData* _Spine_k__BackingField; // 0x20
    chainsaw::HipCoefData* _Hip_k__BackingField; // 0x28
    chainsaw::LegCoefData* _LeftLeg_k__BackingField; // 0x30
    chainsaw::LegCoefData* _RightLeg_k__BackingField; // 0x38
    chainsaw::ArmCoefData* _LeftArm_k__BackingField; // 0x40
    chainsaw::ArmCoefData* _RightArm_k__BackingField; // 0x48
}; // Size: 0x50
#pragma pack(pop)
