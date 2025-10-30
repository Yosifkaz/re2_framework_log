#pragma once
#include "..\GameObjectRef.hpp"
#include "..\Behavior.hpp"
class System::Int32__;
class via::GameObject;
#pragma pack(push, 1)
class via::render::DeformAnimation : public via::Behavior {
public:
    char pad_48[0x8];
    via::GameObjectRef Target; // 0x50
}; // Size: 0x80
#pragma pack(pop)
