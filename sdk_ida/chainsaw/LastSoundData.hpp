#pragma once
#include "..\via\vec3.hpp"
#include "..\via\clr\ManagedObject.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::LastSoundData : public via::clr::ManagedObject {
public:
    via::GameObject* _TargetObject_k__BackingField; // 0x10
    char pad_18[0x8];
    via::vec3 _SoundPosition_k__BackingField; // 0x20
    char pad_3c[0x4];
}; // Size: 0x40
#pragma pack(pop)
