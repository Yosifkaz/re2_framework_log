#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch4fez0BehaviorTreeAction_MFSM_Ch4feSetting : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class Ch4feSetting : public chainsaw::AppObjectBase {
    public:
        bool _StartNav; // 0x10
        bool _StopNav; // 0x11
    }; // Size: 0x12

    chainsaw::Ch4fez0BehaviorTreeAction_MFSM_Ch4feSetting::Ch4feSetting* _StartSetting; // 0x28
    chainsaw::Ch4fez0BehaviorTreeAction_MFSM_Ch4feSetting::Ch4feSetting* _EndSetting; // 0x30
}; // Size: 0x38
#pragma pack(pop)
