#pragma once
#include ".\AppObjectBase.hpp"
#include "..\System\Enum.hpp"
class chainsaw::Timer;
class System::Action;
class chainsaw::NpcActionUpdaterUnit;
#pragma pack(push, 1)
class chainsaw::NpcOrderBase : public chainsaw::AppObjectBase {
public:
    class DuplicateType__ {
    }; // Size: 0x0

    class DuplicateType : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

    System::Action* _CallbackTimeLimit_k__BackingField; // 0x10
    chainsaw::NpcActionUpdaterUnit* _Owner; // 0x18
    bool _IsEnd; // 0x20
    char pad_21[0x3];
    float _TimeLimit; // 0x24
    chainsaw::Timer* _LimitTimer; // 0x28
}; // Size: 0x30
#pragma pack(pop)
