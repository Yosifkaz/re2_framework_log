#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4fez0StompPointRegister : public chainsaw::AppBehaviorBase {
public:
    via::vec3 StartPoint1F; // 0x50
    char pad_6c[0x10];
}; // Size: 0x7c
#pragma pack(pop)
