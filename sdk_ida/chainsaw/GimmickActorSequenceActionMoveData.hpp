#pragma once
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GimmickActorSequenceActionMoveData : public chainsaw::AppObjectBase {
public:
    int32_t _MovePathDataIndex; // 0x10
    int32_t _FollowType; // 0x14
    float _AtTailRange; // 0x18
    float _AlongRange; // 0x1c
}; // Size: 0x20
#pragma pack(pop)
