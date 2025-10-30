#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include "..\via\GameObjectRef.hpp"
#include "..\System\Enum.hpp"
#include ".\GmLever.hpp"
class via::GameObject;
class chainsaw::GmIronBallLever;
class chainsaw::ContextID;
class via::motion::MotionFsm2;
class chainsaw::GmOptionHide;
class chainsaw::MotionJackSupplierHelper;
class chainsaw::GmOptionOpen;
#pragma pack(push, 1)
class chainsaw::GmIronBallLever : public chainsaw::GmLever {
public:
    class __c__DisplayClass51_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmIronBallLever* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
    }; // Size: 0x28

    class __c__DisplayClass51_1 {
    public:
        char pad_0[0x10];
        int32_t sleep; // 0x10
        char pad_14[0x4];
        chainsaw::GmIronBallLever::__c__DisplayClass51_0* CS___8__locals1; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass51_2 {
    public:
        char pad_0[0x10];
        int32_t sleep; // 0x10
        char pad_14[0x4];
        chainsaw::GmIronBallLever::__c__DisplayClass51_0* CS___8__locals2; // 0x18
    }; // Size: 0x20

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0xd8
    char pad_dc[0x4];
    chainsaw::ContextID* _EmContextID; // 0xe0
    float _IntervalTime; // 0xe8
    float _IntervalTimeCounter; // 0xec
    via::vec3 _MotOffsetPosition; // 0xf0
    char pad_10c[0x4];
    via::GameObjectRef _Generator; // 0x110
    int32_t _LandFirstFrame; // 0x140
    int32_t _LandFirstFrameCounter; // 0x144
    bool _LandFirstFrameCountPermit; // 0x148
    char pad_149[0x7];
    via::motion::MotionFsm2* _MotFsm; // 0x150
    via::GameObject* _EmObj; // 0x158
    chainsaw::MotionJackSupplierHelper* _Helper; // 0x160
    char pad_168[0x8];
}; // Size: 0x170
#pragma pack(pop)
