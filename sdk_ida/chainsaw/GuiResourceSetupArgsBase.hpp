#pragma once
#include "..\via\vec3.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::GuiResourceSetupArgsBase : public chainsaw::AppObjectBase {
public:
    bool IsApplyPosition; // 0x10
    char pad_11[0xf];
    via::vec3 Position; // 0x20
}; // Size: 0x3c
#pragma pack(pop)
