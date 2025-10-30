#pragma once
#include ".\AppBehaviorBase.hpp"
class System::String;
class via::vec3__;
class System::Collections::Generic::List_1_via::vec3_;
#pragma pack(push, 1)
class chainsaw::CustomLevel_RailLookAt : public chainsaw::AppBehaviorBase {
public:
    System::String* _TargetClapperboardKey; // 0x50
    System::Collections::Generic::List_1_via::vec3_* _Points; // 0x58
    int32_t _DivCoef; // 0x60
    float _OffsetFromPlPos; // 0x64
    float _OffsetFromGround; // 0x68
    char pad_6c[0x4];
    via::vec3__* _Spline; // 0x70
}; // Size: 0x78
#pragma pack(pop)
