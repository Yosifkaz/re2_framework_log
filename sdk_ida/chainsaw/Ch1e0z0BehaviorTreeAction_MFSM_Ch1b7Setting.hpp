#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1e0z0BehaviorTreeAction_MFSM_Ch1b7Setting : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class Ch1e0Setting : public chainsaw::AppObjectBase {
    public:
        bool _StartNav; // 0x10
        bool _StopNav; // 0x11
    }; // Size: 0x12

    chainsaw::Ch1e0z0BehaviorTreeAction_MFSM_Ch1b7Setting::Ch1e0Setting* _StartSetting; // 0x28
    chainsaw::Ch1e0z0BehaviorTreeAction_MFSM_Ch1b7Setting::Ch1e0Setting* _EndSetting; // 0x30
}; // Size: 0x38
#pragma pack(pop)
