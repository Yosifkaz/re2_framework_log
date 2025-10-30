#pragma once
#include ".\MotionCameraControllerRoot.hpp"
class chainsaw::GimmickMotionCameraSwitchParam;
class chainsaw::GimmickCameraConstParam;
class chainsaw::DampingVec3;
#pragma pack(push, 1)
class chainsaw::GimmickMotionCameraController : public chainsaw::MotionCameraControllerRoot {
public:
    class __c {
    }; // Size: 0x0

    chainsaw::GimmickMotionCameraSwitchParam* _SwitchParam_k__BackingField; // 0x160
    chainsaw::GimmickCameraConstParam* _ConstParam_k__BackingField; // 0x168
    chainsaw::DampingVec3* __OffsetPos_k__BackingField; // 0x170
}; // Size: 0x178
#pragma pack(pop)
