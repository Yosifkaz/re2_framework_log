#pragma once
#include ".\AppObjectBase.hpp"
class chainsaw::Ch1f8z0ForceActionArea;
#pragma pack(push, 1)
class chainsaw::Ch1f8z0ForceActionAreaWork : public chainsaw::AppObjectBase {
public:
    float _Timer; // 0x10
    char pad_14[0x4];
    chainsaw::Ch1f8z0ForceActionArea* _Param; // 0x18
    bool _Enable; // 0x20
    char pad_21[0x7];
}; // Size: 0x28
#pragma pack(pop)
