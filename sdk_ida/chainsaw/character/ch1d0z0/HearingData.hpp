#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\..\via\clr\ManagedObject.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::character::ch1d0z0::HearingData : public via::clr::ManagedObject {
public:
    via::vec3 Position; // 0x10
    char pad_2c[0x4];
    int32_t Type; // 0x30
    bool IsMoveOnly; // 0x34
    bool IsBell; // 0x35
    bool IsGM; // 0x36
    char pad_37[0x1];
    via::GameObject* TargetObject; // 0x38
}; // Size: 0x40
#pragma pack(pop)
