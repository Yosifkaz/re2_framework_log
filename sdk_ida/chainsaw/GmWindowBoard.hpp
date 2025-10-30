#pragma once
#include "..\System\Enum.hpp"
#include ".\GmWindowBarricadeBase.hpp"
class System::Object;
class chainsaw::GmOptionHide;
class via::dynamics::RigidBodySet;
class RigidPartsSaveData;
class via::GameObject;
class chainsaw::Timer;
class chainsaw::GmOptionSleep;
#pragma pack(push, 1)
class chainsaw::GmWindowBoard : public chainsaw::GmWindowBarricadeBase {
public:
    class RoutineType__ {
    }; // Size: 0x0

    class RoutineType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    char pad_fc[0x4];
    via::dynamics::RigidBodySet* _RBody; // 0x100
    chainsaw::GimmickUtillity::RigidPartsSaveData* _RInitData; // 0x108
    chainsaw::Timer* _RBodyTimer; // 0x110
    via::GameObject* _ObjBefore; // 0x118
    via::GameObject* _ObjAfter; // 0x120
    chainsaw::GmOptionSleep* _OptionSleep; // 0x128
    chainsaw::GmOptionHide* _OptionHide; // 0x130
    bool _LastCheckHide; // 0x138
    char pad_139[0x7];
    System::Object* _LockObj; // 0x140
}; // Size: 0x148
#pragma pack(pop)
