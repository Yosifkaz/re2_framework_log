#pragma once
#include ".\AppEventContextInfo.hpp"
class via::GameObject;
#pragma pack(push, 1)
class chainsaw::MovieContextInfo : public chainsaw::AppEventContextInfo {
public:
    int32_t _CurrentStatus; // 0x18
    char pad_1c[0x4];
    via::GameObject* _MoviePrefabObject; // 0x20
}; // Size: 0x28
#pragma pack(pop)
