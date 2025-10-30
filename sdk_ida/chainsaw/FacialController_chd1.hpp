#pragma once
#include ".\FacialController.hpp"
class via::AnimationCurve;
class chainsaw::Ch1d1z1BodyUpdater;
class chainsaw::Ch1d1z1Context;
#pragma pack(push, 1)
class chainsaw::FacialController_chd1 : public chainsaw::FacialController {
public:
    via::AnimationCurve* _PainAnimation; // 0xc0
    chainsaw::Ch1d1z1Context* _RefContext; // 0xc8
    chainsaw::Ch1d1z1BodyUpdater* _RefBodyUpdater; // 0xd0
    bool _IsPain; // 0xd8
    char pad_d9[0x3];
    float _PainTimer; // 0xdc
    int32_t _LastHp; // 0xe0
    char pad_e4[0x4];
}; // Size: 0xe8
#pragma pack(pop)
