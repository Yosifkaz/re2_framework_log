#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\Ch1c0z0BehaviorTreeAction_MFSM_CellingBase.hpp"
class chainsaw::DampingParam;
class chainsaw::DampingVec3;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_DownToTheGround : public chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_CellingBase {
public:
    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _GroundHeight; // 0x48
    char pad_4c[0x4];
    chainsaw::DampingParam* _DampingParam; // 0x50
    float ApproarchPlayerRate; // 0x58
    float MaxApproarchPlayerLength; // 0x5c
    int32_t _Step; // 0x60
    char pad_64[0xc];
    via::vec3 _TargetPosition; // 0x70
    char pad_8c[0x4];
}; // Size: 0x90
#pragma pack(pop)
