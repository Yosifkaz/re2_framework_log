#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::SoundDetectionInfo : public chainsaw::AppObjectBase {
public:
    via::vec3 Position; // 0x10
    char pad_2c[0x4];
    via::GameObject* _RequestGameObject_k__BackingField; // 0x30
    float Volume; // 0x38
    float SubVolumePerSec; // 0x3c
}; // Size: 0x40
#pragma pack(pop)
