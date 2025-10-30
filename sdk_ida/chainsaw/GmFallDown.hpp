#pragma once
#include "..\via\vec3.hpp"
#include "..\via\GameObjectRef.hpp"
#include ".\GmBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::PortrayalSettings;
class via::GameObject;
class via::dynamics::RigidBodySet;
class System::String;
#pragma pack(push, 1)
class chainsaw::GmFallDown : public chainsaw::GmBase {
public:
    class GimmickCastRayResult : public chainsaw::AppObjectBase {
    public:
        via::vec3 P0; // 0x10
        char pad_2c[0x4];
        bool Hit; // 0x30
        char pad_31[0x7];
        via::GameObject* GameObject; // 0x38
        via::vec3 Position; // 0x40
        char pad_5c[0x4];
    }; // Size: 0x60

    class RoutineType__ {
    }; // Size: 0x0

    class ColType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class ColType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _Routine; // 0x80
    int32_t _Rno; // 0x84
    System::String* _RigidObjName; // 0x88
    chainsaw::PortrayalSettings* _Port; // 0x90
    System::String* _WaitingPortKey; // 0x98
    System::String* _AfterRandKey; // 0xa0
    float _AfterTime; // 0xa8
    char pad_ac[0x4];
    System::String* _AfterRandKey2; // 0xb0
    float _AfterTime2; // 0xb8
    bool _AfterTimeCalled; // 0xbc
    bool _AfterTime2Called; // 0xbd
    char pad_be[0x2];
    float afterCounter; // 0xc0
    char pad_c4[0x4];
    via::dynamics::RigidBodySet* _Rigid; // 0xc8
    float _MinSpeed; // 0xd0
    float _NowSpeed; // 0xd4
    float _OldPosY; // 0xd8
    float _FreeTime; // 0xdc
    float _NowTime; // 0xe0
    char pad_e4[0x4];
    via::GameObjectRef _FallObjectRef; // 0xe8
}; // Size: 0x118
#pragma pack(pop)
