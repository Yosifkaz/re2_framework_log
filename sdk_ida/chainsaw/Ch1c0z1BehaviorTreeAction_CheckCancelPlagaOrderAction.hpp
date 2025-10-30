#pragma once
#include "..\System\Guid.hpp"
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
class chainsaw::Ch1c0z1HeadUpdater;
class chainsaw::PlayerBaseContext;
#pragma pack(push, 1)
class chainsaw::Ch1c0z1BehaviorTreeAction_CheckCancelPlagaOrderAction : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class CancelLoopType__ {
    }; // Size: 0x0

    class CancelLoopType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    int32_t _SutraFrameCounter; // 0x28
    int32_t _TargetFrame; // 0x2c
    float _CancelPlagaOrderDistance; // 0x30
    char pad_34[0x4];
    chainsaw::PlayerBaseContext* _PlContext; // 0x38
    int32_t _Rno; // 0x40
    char pad_44[0x4];
    chainsaw::Ch1c0z1HeadUpdater* _Head; // 0x48
    System::Guid _LiftBatteryEndFlag; // 0x50
}; // Size: 0x70
#pragma pack(pop)
