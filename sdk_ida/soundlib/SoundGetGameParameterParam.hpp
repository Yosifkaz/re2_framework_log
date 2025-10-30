#pragma once
#include ".\SoundObjectBase.hpp"
class soundlib::SoundGetGameParameter;
class via::GameObject;
#pragma pack(push, 1)
class soundlib::SoundGetGameParameterParam : public soundlib::SoundObjectBase {
public:
    soundlib::SoundGetGameParameter* _GetGameParameter_k__BackingField; // 0x10
    float _CurrentValue_k__BackingField; // 0x18
    char pad_1c[0x4];
    via::GameObject* _PositionObject_k__BackingField; // 0x20
    uint64_t _GameObjectId_k__BackingField; // 0x28
    uint32_t _RequestId_k__BackingField; // 0x30
    char pad_34[0x4];
}; // Size: 0x38
#pragma pack(pop)
