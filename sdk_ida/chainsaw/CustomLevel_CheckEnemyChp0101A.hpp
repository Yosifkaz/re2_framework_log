#pragma once
#include "..\via\vec3.hpp"
#include ".\AppBehaviorBase.hpp"
#include ".\AppObjectBase.hpp"
class System::String;
class chainsaw::AsyncCastRay;
class System::String__;
class chainsaw::SetFlagSettings;
class Param;
class System::Collections::Generic::List_1_chainsaw::CustomLevel_CheckEnemyChp0101A::CastRayWork_;
#pragma pack(push, 1)
class chainsaw::CustomLevel_CheckEnemyChp0101A : public chainsaw::AppBehaviorBase {
public:
    class CastRayWork : public chainsaw::AppObjectBase {
    public:
        chainsaw::AsyncCastRay* CastRay; // 0x10
        char pad_18[0x8];
        via::vec3 Start; // 0x20
        char pad_3c[0x4];
        System::String* JointName; // 0x40
        char pad_48[0x8];
    }; // Size: 0x50

    class CastRayWork__ {
    }; // Size: 0x0

    System::String* CheckFlagKey; // 0x50
    System::String* SetFlagKey; // 0x58
    float RayLength; // 0x60
    float RayRangeYaw; // 0x64
    float RayRangePitch; // 0x68
    char pad_6c[0x4];
    System::String__* JointName; // 0x70
    chainsaw::CheckFlagSettings::Param* _CkParam; // 0x78
    chainsaw::SetFlagSettings* _SetSettings; // 0x80
    int32_t _Rno; // 0x88
    char pad_8c[0x4];
    System::Collections::Generic::List_1_chainsaw::CustomLevel_CheckEnemyChp0101A::CastRayWork_* _CastRay; // 0x90
}; // Size: 0x98
#pragma pack(pop)
