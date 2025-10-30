#pragma once
#include "..\via\vec3.hpp"
#include ".\GmOption.hpp"
#include "..\via\Quaternion.hpp"
class chainsaw::MotionJackSupplierAutoWalk;
class chainsaw::ContextID;
#pragma pack(push, 1)
class chainsaw::GmOptionMotionHatch : public chainsaw::GmOption {
public:
    chainsaw::MotionJackSupplierAutoWalk* _PlayerAutoWalkData; // 0x50
    int32_t _PartnerInterpolateType; // 0x58
    int32_t _PartnerCalcPosType; // 0x5c
    via::vec3 _PartnerInterpolatePos; // 0x60
    char pad_7c[0x4];
    via::Quaternion _PartnerInterpolateRot; // 0x80
}; // Size: 0xa0
#pragma pack(pop)
