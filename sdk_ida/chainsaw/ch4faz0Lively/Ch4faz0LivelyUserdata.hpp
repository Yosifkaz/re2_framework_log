#pragma once
#include "..\..\via\Range.hpp"
#include "..\AppUserdataBase.hpp"
#pragma pack(push, 1)
class chainsaw::ch4faz0Lively::Ch4faz0LivelyUserdata : public chainsaw::AppUserdataBase {
public:
    via::Range _AppearTime; // 0x20
    float _AppearLength; // 0x38
    float _DisappearLength; // 0x3c
    float _ForceDisappearLength; // 0x40
    int32_t _AppearType; // 0x44
    int32_t _DisappearType; // 0x48
    bool _IsOutOfCameraDiappear; // 0x4c
    char pad_4d[0x3];
    float _OutOfCameraDisappearTime; // 0x50
}; // Size: 0x54
#pragma pack(pop)
