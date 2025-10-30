#pragma once
#include "..\via\vec3.hpp"
#include ".\IntelligentActionBase.hpp"
class chainsaw::Timer;
#pragma pack(push, 1)
class chainsaw::IntelligentActionTalkMove : public chainsaw::IntelligentActionBase {
public:
    char pad_18[0x8];
    via::vec3 _LocalOffsetRight; // 0x20
    char pad_3c[0x4];
    chainsaw::Timer* __RunDelayTyimer_k__BackingField; // 0x40
    bool _EnableOffset; // 0x48
    char pad_49[0x7];
}; // Size: 0x50
#pragma pack(pop)
