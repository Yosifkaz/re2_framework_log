#pragma once
#include "..\..\AppObjectBase.hpp"
class chainsaw::DampingParam;
#pragma pack(push, 1)
class chainsaw::character::ch1b7z0::ThinkType3Param : public chainsaw::AppObjectBase {
public:
    float _XBaseDeg; // 0x10
    float _YBaseDeg; // 0x14
    float _ZBaseDeg; // 0x18
    float _Xh; // 0x1c
    float _Yh; // 0x20
    float _Zh; // 0x24
    float _Yoffset; // 0x28
    char pad_2c[0x4];
    chainsaw::DampingParam* _OnHure; // 0x30
    chainsaw::DampingParam* _OffHure; // 0x38
}; // Size: 0x40
#pragma pack(pop)
