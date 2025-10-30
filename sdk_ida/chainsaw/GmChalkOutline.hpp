#pragma once
#include ".\GmBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::CharacterContext;
class chainsaw::AIMapEffectorApplier;
class chainsaw::GmOptionChalkOutline;
#pragma pack(push, 1)
class chainsaw::GmChalkOutline : public chainsaw::GmBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    bool _IsUseCollider; // 0x80
    char pad_81[0x3];
    int32_t _Routine; // 0x84
    int32_t _Rno; // 0x88
    char pad_8c[0x4];
    chainsaw::AIMapEffectorApplier* _EffApplier; // 0x90
    int32_t _EffCount; // 0x98
    char pad_9c[0x4];
    chainsaw::GmOptionChalkOutline* _Option; // 0xa0
    chainsaw::CharacterContext* _TargetContext; // 0xa8
}; // Size: 0xb0
#pragma pack(pop)
