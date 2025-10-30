#pragma once
#include ".\AppUserdataBase.hpp"
#include ".\AppObjectBase.hpp"
class chainsaw::AnimationControlUnitUserData;
#pragma pack(push, 1)
class chainsaw::AnimationControlUserData : public chainsaw::AppUserdataBase {
public:
    class Order : public chainsaw::AppObjectBase {
    public:
        int32_t _ControlKind; // 0x10
        int32_t _Timing; // 0x14
        int32_t _LayerIndex; // 0x18
        int32_t _UpdateOrder; // 0x1c
        chainsaw::AnimationControlUnitUserData* _UserData; // 0x20
    }; // Size: 0x28

    class Order__ {
    }; // Size: 0x0

    float _SequenceSkipTime; // 0x20
    float _SequenceActiveTime; // 0x24
    chainsaw::AnimationControlUserData::Order__* _Orders; // 0x28
}; // Size: 0x30
#pragma pack(pop)
