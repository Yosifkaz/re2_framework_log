#pragma once
#include "..\..\..\via\vec3.hpp"
#include "..\..\AppObjectBase.hpp"
class chainsaw::NameHash;
#pragma pack(push, 1)
class chainsaw::character::ch4fbz0::ForceCameraParam : public chainsaw::AppObjectBase {
public:
    bool _Enabled; // 0x10
    char pad_11[0x3];
    float _DelayTime; // 0x14
    float _InterpTime; // 0x18
    char pad_1c[0x4];
    chainsaw::NameHash* _BaseJointName; // 0x20
    char pad_28[0x8];
    via::vec3 _Offset; // 0x30
    char pad_4c[0x4];
    bool _Interrupt; // 0x50
    bool _UsePitch; // 0x51
    char pad_52[0xe];
}; // Size: 0x60
#pragma pack(pop)
