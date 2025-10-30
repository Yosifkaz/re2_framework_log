#pragma once
#include ".\AppObjectBase.hpp"
#include ".\CharacterBehaviorTreeActionBase.hpp"
#pragma pack(push, 1)
class chainsaw::Ch1f7z0BehaviorTreeAction_MFSM_Ch1f7Setting : public chainsaw::CharacterBehaviorTreeActionBase {
public:
    class Ch1f7Setting : public chainsaw::AppObjectBase {
    public:
        bool _StartNav; // 0x10
        bool _StopNav; // 0x11
        bool _ResetWince; // 0x12
    }; // Size: 0x13

    chainsaw::Ch1f7z0BehaviorTreeAction_MFSM_Ch1f7Setting::Ch1f7Setting* _StartSetting; // 0x28
    chainsaw::Ch1f7z0BehaviorTreeAction_MFSM_Ch1f7Setting::Ch1f7Setting* _EndSetting; // 0x30
    bool _NoDeath; // 0x38
    char pad_39[0x7];
}; // Size: 0x40
#pragma pack(pop)
