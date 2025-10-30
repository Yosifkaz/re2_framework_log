#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmBase;
class StratumBool__;
#pragma pack(push, 1)
class chainsaw::CustomGmRailCarReactionArea : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x50
    int32_t _Rno_k__BackingField; // 0x54
    chainsaw::RuleStratum::StratumBool__* _ReactionRule; // 0x58
    via::vec3 _ReactionPointOffsetPosition; // 0x60
    char pad_7c[0x4];
    chainsaw::GmBase* _Gm; // 0x80
    char pad_88[0x8];
}; // Size: 0x90
#pragma pack(pop)
