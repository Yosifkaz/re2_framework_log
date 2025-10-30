#pragma once
#include "..\via\vec3.hpp"
#include "..\System\Enum.hpp"
#include ".\AppBehaviorBase.hpp"
class chainsaw::GmBigDoor;
class chainsaw::PlayerBaseContext;
class chainsaw::PartnerBaseContext;
#pragma pack(push, 1)
class chainsaw::CustomGmBigDoorSafety : public chainsaw::AppBehaviorBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    float _Radius; // 0x50
    char pad_54[0xc];
    via::vec3 _SafetyPosSideA; // 0x60
    char pad_7c[0x4];
    int32_t _Routine; // 0x80
    int32_t _Rno; // 0x84
    int32_t _Rno2; // 0x88
    char pad_8c[0x4];
    chainsaw::GmBigDoor* _BigDoor; // 0x90
    chainsaw::PlayerBaseContext* _PlContext; // 0x98
    chainsaw::PartnerBaseContext* _NpcContext; // 0xa0
    bool _Operating; // 0xa8
    char pad_a9[0x7];
}; // Size: 0xb0
#pragma pack(pop)
