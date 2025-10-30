#pragma once
#include "..\via\vec3.hpp"
#include ".\IntelligentActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::IntelligentActionTargetMove : public chainsaw::IntelligentActionBase {
public:
    class __c__DisplayClass3_0 {
    public:
        char pad_0[0x10];
        via::vec3 targetPosition; // 0x10
    }; // Size: 0x2c

}; // Size: 0x18
#pragma pack(pop)
