#pragma once
#include ".\AppBehaviorBase.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::ObjectRotatorToCamera : public chainsaw::AppBehaviorBase {
public:
    bool Pitch; // 0x50
    char pad_51[0x7];
    via::GameObject* _ObjCamera; // 0x58
}; // Size: 0x60
#pragma pack(pop)
