#pragma once
#include ".\AppObjectBase.hpp"
class via::GameObject;
class chainsaw::CharacterContext;
#pragma pack(push, 1)
class chainsaw::CharacterDriver : public chainsaw::AppObjectBase {
public:
    via::GameObject* _GameObject_k__BackingField; // 0x10
    chainsaw::CharacterContext* _Context_k__BackingField; // 0x18
    int32_t _CharacterKindID_k__BackingField; // 0x20
    char pad_24[0x4];
}; // Size: 0x28
#pragma pack(pop)
