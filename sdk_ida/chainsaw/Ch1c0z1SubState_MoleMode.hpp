#pragma once
#include "..\System\Guid.hpp"
#include ".\Ch1c0SubStateBase.hpp"
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class System::Collections::Generic::List_1_System::Int32_;
class PointInfo;
class System::Guid__;
class chainsaw::Ch1c0z1HeadUpdater;
class PointInfo__;
class System::Collections::Generic::List_1_chainsaw::Ch1c0z1SubState_MoleMode::MoleSutraPoint_;
#pragma pack(push, 1)
class chainsaw::Ch1c0z1SubState_MoleMode : public chainsaw::Ch1c0SubStateBase {
public:
    class MoleSutraPoint : public chainsaw::AppObjectBase {
    public:
        chainsaw::Ch1c0ReferencePoint::PointInfo* Info; // 0x10
        System::Collections::Generic::List_1_System::Int32_* RelateMoleWaitPointIndexes; // 0x18
    }; // Size: 0x20

    class MoleSutraPoint__ {
    }; // Size: 0x0

    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::Ch1c0ReferencePoint::PointInfo__* _MoleWaitPoints; // 0x28
    System::Collections::Generic::List_1_chainsaw::Ch1c0z1SubState_MoleMode::MoleSutraPoint_* _MoleSutraPoints; // 0x30
    System::Guid__* _MoleSutraFlags; // 0x38
    System::Guid _MoleEndFlag; // 0x40
    float _WaitTimeCounter; // 0x60
    int32_t _MoleSutraPointIndex; // 0x64
    int32_t _MoleWaitPointIndex; // 0x68
    int32_t _MoleSutraFlagIndex; // 0x6c
    int32_t _Routine; // 0x70
    int32_t _Rno; // 0x74
    int32_t _MoveCount; // 0x78
    bool _IsPointed; // 0x7c
    char pad_7d[0x3];
    chainsaw::Ch1c0z1HeadUpdater* _Ch1c0z1HeadUpdater; // 0x80
}; // Size: 0x88
#pragma pack(pop)
