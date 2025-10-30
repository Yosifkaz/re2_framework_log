#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Range.hpp"
#include "..\System\Enum.hpp"
#include ".\Ch1c0z0BehaviorTreeAction_MFSM_CellingBase.hpp"
class chainsaw::DampingParam;
class chainsaw::DampingVec3;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_OntoCelling : public chainsaw::Ch1c0z0BehaviorTreeAction_MFSM_CellingBase {
public:
    class Step__ {
    }; // Size: 0x0

    class Step : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_48[0x8];
    via::vec3 _CeilingOffset; // 0x50
    char pad_6c[0x4];
    chainsaw::DampingParam* _DampingParam; // 0x70
    float ApproarchPlayerRate; // 0x78
    float MaxApproarchPlayerLength; // 0x7c
    int32_t _Step; // 0x80
    char pad_84[0xc];
    via::vec3 _TargetPosition; // 0x90
    char pad_ac[0x4];
}; // Size: 0xb0
#pragma pack(pop)
