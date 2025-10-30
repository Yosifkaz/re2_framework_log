#pragma once
#include ".\MotionCameraControllerRoot.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class chainsaw::DampingVec3;
class chainsaw::DampingQuat;
#pragma pack(push, 1)
class chainsaw::ActionCameraController : public chainsaw::MotionCameraControllerRoot {
public:
    class __c {
    }; // Size: 0x0

    class PlayRequestSelectType__ {
    }; // Size: 0x0

    class PlayRequestSelectType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsAdjustTerrain_k__BackingField; // 0x160
    char pad_161[0x3];
    int32_t _SelectedType_k__BackingField; // 0x164
    via::GameObject* _Requester_k__BackingField; // 0x168
    chainsaw::DampingVec3* __OffsetPos_k__BackingField; // 0x170
    chainsaw::DampingQuat* __OffsetRot_k__BackingField; // 0x178
}; // Size: 0x180
#pragma pack(pop)
