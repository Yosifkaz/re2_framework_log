#pragma once
#include "..\..\..\via\Range.hpp"
#include "..\..\AppObjectBase.hpp"
class via::physics::CollisionFilterResourceHolder;
#pragma pack(push, 1)
class chainsaw::character::ch1d2z0::ActionPositionParam : public chainsaw::AppObjectBase {
public:
    class LengthTableElement : public chainsaw::AppObjectBase {
    public:
        float Length; // 0x10
        float DogPercentage; // 0x14
        float TentaclePercentage; // 0x18
    }; // Size: 0x1c

    class LengthTableElement__ {
    }; // Size: 0x0

    via::Range _RayYawRange; // 0x10
}; // Size: 0x28
#pragma pack(pop)
