#pragma once
#include ".\GmOMUnitBase.hpp"
class chainsaw::GmOptionMedalLocker;
class chainsaw::InteractTriggerUseItem;
class via::AnimationCurve;
class chainsaw::GmMedalLocker;
class via::motion::Motion;
class via::Joint;
class chainsaw::PortrayalSettings;
#pragma pack(push, 1)
class chainsaw::GmMedalLocker : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass30_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmMedalLocker* __4__this; // 0x10
        chainsaw::InteractTriggerUseItem* tr_useitem; // 0x18
    }; // Size: 0x20

    bool _DropItemFalldown_k__BackingField; // 0x90
    char pad_91[0x3];
    float UseMedalMotionSec; // 0x94
    via::motion::Motion* _Motion; // 0x98
    chainsaw::PortrayalSettings* _Portrayal; // 0xa0
    chainsaw::GmOptionMedalLocker* _Option; // 0xa8
    via::Joint* _JointItem; // 0xb0
    via::Joint* _JointReel; // 0xb8
    int32_t _RnoReel; // 0xc0
    bool _RequestReel; // 0xc4
    char pad_c5[0x3];
    float _ReelRoll; // 0xc8
    float _ReelOffset; // 0xcc
    float _ReelTimer; // 0xd0
    int32_t _ReelNum; // 0xd4
    float _ReelAnimSec; // 0xd8
    char pad_dc[0x4];
    via::AnimationCurve* _ReelAnimCurve; // 0xe0
}; // Size: 0xe8
#pragma pack(pop)
