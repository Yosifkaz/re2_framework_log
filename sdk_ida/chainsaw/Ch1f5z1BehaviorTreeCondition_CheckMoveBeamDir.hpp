#pragma once
#include ".\CharacterBehaviorTreeConditionBase.hpp"
#include "..\System\Enum.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f5z1BehaviorTreeCondition_CheckMoveBeamDir : public chainsaw::CharacterBehaviorTreeConditionBase {
public:
    class BeamDirType__ {
    }; // Size: 0x0

    class BeamDirType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _BeamDir; // 0x38
}; // Size: 0x3c
#pragma pack(pop)
