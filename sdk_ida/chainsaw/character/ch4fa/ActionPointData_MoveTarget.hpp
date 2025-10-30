#pragma once
#include "..\..\..\via\mat4.hpp"
#include "..\..\..\System\Enum.hpp"
#include ".\ActionPointDataBase.hpp"
class System::Single__;
#pragma pack(push, 1)
class chainsaw::character::ch4fa::ActionPointData_MoveTarget : public chainsaw::character::ch4fa::ActionPointDataBase {
public:
    class MoveType__ {
    }; // Size: 0x0

    class AppearType__ {
    }; // Size: 0x0

    class MoveType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    class AppearType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _State_k__BackingField; // 0x50
    int32_t _SubState_k__BackingField; // 0x54
    float _Timer_k__BackingField; // 0x58
    bool _ReadyAppearPoint_k__BackingField; // 0x5c
    char pad_5d[0x3];
    int32_t _MoveType; // 0x60
    int32_t _DisappearType; // 0x64
    int32_t _AppearType; // 0x68
    float _ReappearTime; // 0x6c
    bool _OverridePosition; // 0x70
    char pad_71[0xf];
    via::mat4 _Mat4; // 0x80
}; // Size: 0xd0
#pragma pack(pop)
