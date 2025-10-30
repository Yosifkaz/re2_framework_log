#pragma once
#include "..\via\vec3.hpp"
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class System::String;
class chainsaw::ContextID;
class chainsaw::PortrayalSettings;
class Param;
#pragma pack(push, 1)
class chainsaw::GmKeepInCamera : public chainsaw::GmBase {
public:
    class TargetType__ {
    }; // Size: 0x0

    class TargetType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::String* CheckKey; // 0x80
    System::String* SetKey; // 0x88
    float Length; // 0x90
    float Time; // 0x94
    float ActiveTime; // 0x98
    int32_t Target; // 0x9c
    via::vec3 TargetPosition; // 0xa0
    char pad_bc[0x4];
    via::vec3 TargetOffset; // 0xc0
    char pad_dc[0x4];
    int32_t _Rno; // 0xe0
    float _Cnt; // 0xe4
    float _ActiveCnt; // 0xe8
    bool _HasCollider; // 0xec
    char pad_ed[0x3];
    float _HitCollider; // 0xf0
    char pad_f4[0xc];
}; // Size: 0x100
#pragma pack(pop)
