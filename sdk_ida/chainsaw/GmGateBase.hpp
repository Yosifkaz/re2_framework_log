#pragma once
#include ".\GmOMUnitBase.hpp"
#include "..\System\Enum.hpp"
class System::Func_1_System::Boolean_;
class chainsaw::GmOptionSleep;
class chainsaw::ChangeMapSpaceInfo;
class chainsaw::IGimmickDoorAttach;
class chainsaw::GmOptionDoorEnemy;
class chainsaw::GmCustomNpcCheck;
class chainsaw::GmContextGateBase;
#pragma pack(push, 1)
class chainsaw::GmGateBase : public chainsaw::GmOMUnitBase {
public:
    class DoorSide__ {
    }; // Size: 0x0

    class DoorSide : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    chainsaw::GmOptionSleep* _OptionSleep; // 0x90
    chainsaw::GmOptionDoorEnemy* _OptionEnemy; // 0x98
    chainsaw::GmCustomNpcCheck* _NpcCheck; // 0xa0
    chainsaw::IGimmickDoorAttach* _GateAttach; // 0xa8
    chainsaw::GmContextGateBase* _ContextSelf; // 0xb0
    chainsaw::ChangeMapSpaceInfo* _ChangeMapSpaceInfo; // 0xb8
    System::Func_1_System::Boolean_* CheckSleep; // 0xc0
}; // Size: 0xc8
#pragma pack(pop)
