#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\GmOMUnitBase.hpp"
class chainsaw::GimmickCore;
class chainsaw::GmGateBase;
class System::String;
class chainsaw::MotionJackSupplierAutoWalk;
#pragma pack(push, 1)
class chainsaw::GmDoorLockBase : public chainsaw::GmOMUnitBase {
public:
    chainsaw::GmGateBase* _Door; // 0x90
    chainsaw::GimmickCore* _ParentGm; // 0x98
    int32_t _AttachSide; // 0xa0
    char pad_a4[0xc];
    via::vec3 _OffsetPosition; // 0xb0
    char pad_cc[0x4];
    System::String* _OffsetJoint; // 0xd0
    uint32_t _OffsetJointHash; // 0xd8
    bool _UseAutoWalk; // 0xdc
    char pad_dd[0x3];
    chainsaw::MotionJackSupplierAutoWalk* _AutoWalkData; // 0xe0
    char pad_e8[0x8];
}; // Size: 0xf0
#pragma pack(pop)
