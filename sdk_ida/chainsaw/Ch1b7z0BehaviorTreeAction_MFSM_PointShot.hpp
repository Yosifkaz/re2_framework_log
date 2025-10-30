#pragma once
#include "..\System\Enum.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1b7z0BehaviorTreeAction_MFSM_PointShot : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class FireMode__ {
    }; // Size: 0x0

    class FireMode : public System::Enum {
    public:
        int32_t value__; // 0x10
    }; // Size: 0x14

}; // Size: 0x28
#pragma pack(pop)
