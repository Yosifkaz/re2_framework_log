#pragma once
#include "..\via\Quaternion.hpp"
#include "..\via\vec3.hpp"
#include ".\GmOMUnitBase.hpp"
class via::GameObject;
class chainsaw::GimmickContext;
class chainsaw::GmHoldHandle;
#pragma pack(push, 1)
class chainsaw::GmCorrelated : public chainsaw::GmOMUnitBase {
public:
    chainsaw::GimmickContext* _HandleContext; // 0x90
    char pad_98[0x8];
    via::vec3 _Offset; // 0xa0
    char pad_bc[0x4];
    via::vec3 _MovedPosition; // 0xc0
    char pad_dc[0x4];
    via::GameObject* _Move; // 0xe0
    chainsaw::GmHoldHandle* _Handle; // 0xe8
    bool _EternalReduce; // 0xf0
    char pad_f1[0x3];
    float _OldRate; // 0xf4
    float _DebugValue_k__BackingField; // 0xf8
    char pad_fc[0x4];
}; // Size: 0x100
#pragma pack(pop)
