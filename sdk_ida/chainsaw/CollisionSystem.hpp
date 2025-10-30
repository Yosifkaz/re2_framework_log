#pragma once
#include "..\AppSingletonBase.hpp"
class via::physics::ShapeCastResult__;
class chainsaw::ParallelTaskExecutor;
class via::physics::CastRayQuery__;
class via::physics::CastRayResult__;
class via::physics::ShapeCastQuery__;
#pragma pack(push, 1)
class chainsaw::CollisionSystem : public AppSingletonBase {
public:
    class __c {
    }; // Size: 0x0

    chainsaw::ParallelTaskExecutor* _CharacterControlPhaseFinishedEvents_k__BackingField; // 0x10
    via::physics::CastRayQuery__* CastRayQuery; // 0x18
    via::physics::CastRayResult__* CastRayResult; // 0x20
    via::physics::ShapeCastQuery__* CastShapeQuery; // 0x28
    via::physics::ShapeCastResult__* CastShapeResult; // 0x30
}; // Size: 0x38
#pragma pack(pop)
