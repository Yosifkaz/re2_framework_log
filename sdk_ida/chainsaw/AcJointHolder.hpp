#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::AcJoint;
class chainsaw::AcJoint__;
#pragma pack(push, 1)
class chainsaw::AcJointHolder : public chainsaw::AppObjectBase {
public:
    chainsaw::AcJoint* _SlotRootJoint; // 0x10
    chainsaw::AcJoint* _ISlotRootJoint; // 0x18
    chainsaw::AcJoint__* _SlotJoints; // 0x20
    chainsaw::AcJoint__* _ISlotJoints; // 0x28
}; // Size: 0x30
#pragma pack(pop)
