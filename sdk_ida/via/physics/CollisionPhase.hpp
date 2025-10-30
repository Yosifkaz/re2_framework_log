#pragma once
#include "..\Object.hpp"
#pragma pack(push, 1)
class via::physics::CollisionPhase : public via::Object {
public:
    class CollisionDetectionPairWorker : public via::Object {
    }; // Size: 0x8

    char pad_8[0x6e8];
}; // Size: 0x6f0
#pragma pack(pop)
