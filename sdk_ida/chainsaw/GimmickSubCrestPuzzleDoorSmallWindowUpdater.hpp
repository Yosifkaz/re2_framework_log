#pragma once
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::CommonCurve;
class System::String;
class chainsaw::FloatAnimationCounter;
class via::GameObject;
class via::Joint;
#pragma pack(push, 1)
class chainsaw::GimmickSubCrestPuzzleDoorSmallWindowUpdater : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _RotOnClose; // 0x50
    float _RotOnOpen; // 0x54
    float _Sec; // 0x58
    char pad_5c[0x4];
    chainsaw::CommonCurve* _Curve; // 0x60
    System::String* _RotJoint; // 0x68
    uint32_t _RotJointHash; // 0x70
    char pad_74[0x4];
    System::String* _ConstJoint; // 0x78
    uint32_t _ConstJointHash; // 0x80
    int32_t _Routine; // 0x84
    chainsaw::FloatAnimationCounter* _AnimCtrl; // 0x88
    via::Joint* _RotJnt; // 0x90
    via::GameObject* _LockObj; // 0x98
}; // Size: 0xa0
#pragma pack(pop)
