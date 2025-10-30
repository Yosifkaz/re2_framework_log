#pragma once
#include ".\CharacterBehaviorTreeActionBase.hpp"
#include ".\AppObjectBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_Ch1f8Setting : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class Ch1f8Setting : public chainsaw::AppObjectBase {
    public:
        bool _StartNav; // 0x10
        bool _StopNav; // 0x11
    }; // Size: 0x12

    chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_Ch1f8Setting::Ch1f8Setting* _StartSetting; // 0x28
    chainsaw::Ch1f8z0BehaviorTreeAction_MFSM_Ch1f8Setting::Ch1f8Setting* _EndSetting; // 0x30
    bool _NoDeath; // 0x38
    char pad_39[0x7];
}; // Size: 0x40
#pragma pack(pop)
