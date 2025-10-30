#pragma once
#include "..\via\vec3.hpp"
#include "..\via\Quaternion.hpp"
#include ".\AppObjectBase.hpp"
class via::effect::script::ObjectEffectManager;
#pragma pack(push, 1)
class chainsaw::ArmorParryEffect : public chainsaw::AppObjectBase {
public:
    via::effect::script::ObjectEffectManager* Effect; // 0x10
    bool Enabled; // 0x18
    char pad_19[0x7];
    via::vec3 Position; // 0x20
    char pad_3c[0x14];
}; // Size: 0x50
#pragma pack(pop)
