#pragma once
#include "..\via\vec3.hpp"
#include ".\AnimationControlUnitUserData.hpp"
class System::String;
#pragma pack(push, 1)
class chainsaw::HelicopterAnimationControlUnitUserData : public chainsaw::AnimationControlUnitUserData {
public:
    float _MainRoterMaxRPM; // 0x20
    char pad_24[0x4];
    System::String* _MainRoterJointName; // 0x28
    uint32_t _MainRoterJointHash; // 0x30
    char pad_34[0xc];
    via::vec3 _MainRoterAxis; // 0x40
    char pad_5c[0x4];
    uint32_t _TailRoterJointHash; // 0x60
    char pad_64[0xc];
    via::vec3 _TailRoterAxis; // 0x70
}; // Size: 0x8c
#pragma pack(pop)
