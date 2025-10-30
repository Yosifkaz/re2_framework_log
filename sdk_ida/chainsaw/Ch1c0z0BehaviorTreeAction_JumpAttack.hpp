#pragma once
#include "..\via\Range.hpp"
#include "..\System\Guid.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class via::motion::Motion;
#pragma pack(push, 1)
class chainsaw::Ch1c0z0BehaviorTreeAction_JumpAttack : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    via::Range _FrameRange; // 0x28
    char pad_40[0x8];
    via::motion::Motion* _Motion_k__BackingField; // 0x48
    bool _IsFrameIn_k__BackingField; // 0x50
    char pad_51[0x3];
    float _MoveRate_k__BackingField; // 0x54
    int32_t _LayerIndex_k__BackingField; // 0x58
    char pad_5c[0x4];
}; // Size: 0x60
#pragma pack(pop)
