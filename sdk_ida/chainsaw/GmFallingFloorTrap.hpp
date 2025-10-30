#pragma once
#include "..\via\vec3.hpp"
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class via::GameObject;
class via::OBB__;
class chainsaw::GmFallingFloorTrap;
class chainsaw::ContextID;
class chainsaw::SoundContainerApp;
class chainsaw::MotionJackSupplier;
#pragma pack(push, 1)
class chainsaw::GmFallingFloorTrap : public chainsaw::GmOMUnitBase {
public:
    class __c__DisplayClass40_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmFallingFloorTrap* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
    }; // Size: 0x20

    class __c__DisplayClass41_0 {
    public:
        char pad_0[0x10];
        chainsaw::GmFallingFloorTrap* __4__this; // 0x10
        chainsaw::ContextID* user; // 0x18
        via::GameObject* body; // 0x20
        int32_t sleep; // 0x28
    }; // Size: 0x2c

    class JackType__ {
    }; // Size: 0x0

    class JackType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _DieCntTime; // 0x90
    float _DangerLevel1; // 0x94
    float _DangerLevel2; // 0x98
    float _DangerLevel3; // 0x9c
    float _DangerLevel4; // 0xa0
    char pad_a4[0x4];
    via::OBB__* _SafeArea; // 0xa8
    via::vec3 _CenterOffset; // 0xb0
    char pad_cc[0x4];
    chainsaw::SoundContainerApp* _Snd; // 0xd0
    via::GameObject* _ObjBefore; // 0xd8
    via::GameObject* _ObjBefore2; // 0xe0
    via::GameObject* _ObjAfter; // 0xe8
    float _DieCnt; // 0xf0
    char pad_f4[0x4];
    chainsaw::SoundContainerApp* _HasAppendedSndCnt; // 0xf8
    int32_t _CurDangerLevel; // 0x100
    char pad_104[0xc];
}; // Size: 0x110
#pragma pack(pop)
