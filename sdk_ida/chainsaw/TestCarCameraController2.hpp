#pragma once
#include "..\via\vec3.hpp"
#include "..\via\vec2.hpp"
#include "..\via\Behavior.hpp"
class via::GameObject;
class chainsaw::TestCarController;
#pragma pack(push, 1)
class chainsaw::TestCarCameraController2 : public via::Behavior {
public:
    char pad_48[0x8];
    chainsaw::TestCarController* _Controller; // 0x50
    via::GameObject* TestCar2; // 0x58
    via::vec2 AxisR; // 0x60
    char pad_78[0x8];
    via::vec3 CurrentCameraOffsetPos; // 0x80
    char pad_9c[0x4];
}; // Size: 0xa0
#pragma pack(pop)
